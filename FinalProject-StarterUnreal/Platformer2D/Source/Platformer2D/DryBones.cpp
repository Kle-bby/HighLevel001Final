// Fill out your copyright notice in the Description page of Project Settings.


#include "DryBones.h"
#include "EnemyDataAsset.h"
#include "MarioCharacter.h"
#include "Platformer2D.h"
#include "PaperFlipbookComponent.h"
#include "Components/BoxComponent.h"
#include "Math/UnrealMathUtility.h"

ADryBones::ADryBones()
	:InitialDirection(EDryBonesInitialDirection::Random)
	,FrontOverlap(nullptr)
	,BackOverlap(nullptr)
	,WalkingFlipbook(nullptr)
	,Velocity()
	,CrumblingDuration(0.0f)
	,UnCrumbleDuration(0.0f)
	,CrumbledDuration(0.0f)
	,MarioSafetyDuration(0.0f)
	,State(EDryBonesState::Unknown)
{
	BoxComponent->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
	BoxComponent->SetCollisionProfileName("BlockAllDynamic");
	BoxComponent->SetSimulatePhysics(true);
	BoxComponent->SetNotifyRigidBodyCollision(true);
	BoxComponent->OnComponentHit.AddDynamic(this, &ADryBones::OnHit);

	FrontOverlap = CreateDefaultSubobject<UBoxComponent>("RKoopaFrontOverlap");
	FrontOverlap->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	FrontOverlap->SetCollisionProfileName("OverlapAll");
	FrontOverlap->SetGenerateOverlapEvents(true);
	FrontOverlap->OnComponentBeginOverlap.AddDynamic(this, &ADryBones::OnForwardOverlap);
	FrontOverlap->SetupAttachment(RootComponent);

	BackOverlap = CreateDefaultSubobject<UBoxComponent>("RKoopaEnemyBackOverlap");
	BackOverlap->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	BackOverlap->SetCollisionProfileName("OverlapAll");
	BackOverlap->SetGenerateOverlapEvents(true);
	BackOverlap->OnComponentBeginOverlap.AddDynamic(this, &ADryBones::OnBackwardOverlap);
	BackOverlap->SetupAttachment(RootComponent);

	Type = EEnemyType::DryBones;
	Tags.Add("DryBones");
}

void ADryBones::BeginPlay()
{
	Super::BeginPlay();

	if (DataAsset == nullptr)
	{
		UE_LOG(LogPlatformer2D, Error, TEXT("The DryBones's EnemyDataAsset is null"));
	}

	SetState(EDryBonesState::Walking);
}

void ADryBones::Tick(float DeltaTime)
{
	if (State == EDryBonesState::Walking)
	{
		FVector location = GetActorLocation();
		location += Velocity * DeltaTime;
		SetActorLocation(location);
	}
	else if (State == EDryBonesState::Crumbling)
	{
		CrumblingDuration -= DeltaTime;
		if (CrumblingDuration <= 0)
		{
			CrumblingDuration = 0.0f;
			SetState(EDryBonesState::Crumbled);
		}
	}
	else if (State == EDryBonesState::Crumbled)
	{
		CrumbledDuration -= DeltaTime;
		if (CrumbledDuration <= 0)
		{
			CrumbledDuration = 0.0f;
			SetState(EDryBonesState::UnCrumble);
		}
	}
	else if (State == EDryBonesState::UnCrumble)
	{
		UnCrumbleDuration -= DeltaTime;
		if (UnCrumbleDuration <= 0)
		{
			UnCrumbleDuration = 0.0f;
			SetState(EDryBonesState::Walking);
		}
	}

	// flip
	if (Velocity.X > 0.0f)
	{
		FlipbookComponent->SetWorldScale3D(FVector(1.0f, 1.0f, 1.0f));
	}
	else
	{
		FlipbookComponent->SetWorldScale3D(FVector(-1.0f, 1.0f, 1.0f));
	}
}

void ADryBones::SetState(EDryBonesState state)
{
	if (State != state)
	{
		State = state;
		BoxComponent->SetCollisionProfileName("EnemyDynamic");

		if (State == EDryBonesState::Walking)
		{
			CurrentSpeed = DataAsset->DryBonesWalkSpeed;
			ApplyInitialVelocity();
			BoxComponent->SetCollisionProfileName("BlockAllDynamic");
			FrontOverlap->SetCollisionProfileName("OverlapAll");
			BackOverlap->SetCollisionProfileName("OverlapAll");

		}
		else if (State == EDryBonesState::Crumbling)
		{
			CrumblingDuration = DataAsset->DryBonesCrumblingDuration;
			BoxComponent->SetCollisionProfileName("NoCollision");
			FrontOverlap->SetCollisionProfileName("NoCollision");
			BackOverlap->SetCollisionProfileName("NoCollision");
		}
		else if (State == EDryBonesState::Crumbled)
		{
			CrumbledDuration = DataAsset->DryBonesCrumbledDuration;
			BoxComponent->SetCollisionProfileName("NoCollision");
			FrontOverlap->SetCollisionProfileName("NoCollision");
			BackOverlap->SetCollisionProfileName("NoCollision");
		}
		else if (State == EDryBonesState::UnCrumble)
		{
			UnCrumbleDuration = DataAsset->DryBonesUnCrumbledDuration;
			BoxComponent->SetCollisionProfileName("NoCollision");
			FrontOverlap->SetCollisionProfileName("NoCollision");
			BackOverlap->SetCollisionProfileName("NoCollision");
		}

		UpdateFlipbook();
	}
}

void ADryBones::ApplyInitialVelocity()
{
	if (DataAsset != nullptr)
	{
		if (InitialDirection == EDryBonesInitialDirection::Random)
		{
			int32 index = FMath::RandRange(0, 9) % 2;
			float speeds[] = { DataAsset->DryBonesWalkSpeed, -DataAsset->DryBonesWalkSpeed };
			Velocity.X = speeds[index];
		}
		else if (InitialDirection == EDryBonesInitialDirection::Right)
		{
			Velocity.X = DataAsset->DryBonesWalkSpeed;
		}
		else if (InitialDirection == EDryBonesInitialDirection::Left)
		{
			Velocity.X = -DataAsset->DryBonesWalkSpeed;

		}
	}
}

void ADryBones::UpdateFlipbook()
{
	UPaperFlipbook* flipbook = nullptr;

	if (State == EDryBonesState::Walking)
	{
		flipbook = WalkingFlipbook;
	}
	else if (State == EDryBonesState::Crumbling)
	{
		flipbook = CrumblingFlipbook;
	}
	else if (State == EDryBonesState::Crumbled)
	{
		flipbook = CrumbledFlipbook;
	}
	else if (State == EDryBonesState::UnCrumble)
	{
		flipbook = UnCrumbleFlipbook;
	}

	FlipbookComponent->SetFlipbook(flipbook);
	FlipbookComponent->PlayFromStart();
}

void ADryBones::OnForwardOverlap(UPrimitiveComponent* OverlapComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (OtherActor->ActorHasTag("World") || OtherActor->ActorHasTag("Enemy"))
	{
		if (DataAsset != nullptr)
		{
			Velocity.X = -CurrentSpeed;
			InitialDirection = EDryBonesInitialDirection::Left;
		}
	}
}

void ADryBones::OnBackwardOverlap(UPrimitiveComponent* OverlapComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (OtherActor->ActorHasTag("World") || OtherActor->ActorHasTag("DryBones"))
	{
		if (DataAsset != nullptr)
		{
			Velocity.X = CurrentSpeed;
			InitialDirection = EDryBonesInitialDirection::Right;
		}
	}
}

void ADryBones::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit)
{
	if (OtherActor->ActorHasTag("MarioCharacter"))
	{
		if (Hit.Normal.X <= -0.8f || Hit.Normal.X >= 0.8f)
		{
			// mario hits side of koopa
			if (State == EDryBonesState::Walking && MarioSafetyDuration <= 0.0)
			{
				Cast<AMarioCharacter>(OtherActor)->HandleDamage();
			}
		}
		else if (Hit.Normal.Z >= 0.7f)
		{
			// Koopa landed on Mario
			Cast<AMarioCharacter>(OtherActor)->HandleDamage();
		}
		else if (Hit.Normal.Z <= -0.7f)
		{
			// Mario landed on Koopa
			if (State == EDryBonesState::Walking)
			{
				//StunnedDuration = DataAsset->KoopaStunnedDuration;
				SetState(EDryBonesState::Crumbling);
				Cast<AMarioCharacter>(OtherActor)->ApplyBounce();
			}
		}
	}
}
