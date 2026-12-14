// Fill out your copyright notice in the Description page of Project Settings.


#include "Thwomp.h"
#include "EnemyDataAsset.h"
#include "MarioCharacter.h"
#include "MarioController.h"
#include "Components/BoxComponent.h"
#include "Math/UnrealMathUtility.h"

AThwomp::AThwomp() :
	State(EThwompState::Unknown),
	HidingLocation(),
	//ActiveLocation(),
	HoldTimer(0.0f),
	AnimationTimer(0.0f)
{
	BoxComponent->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
	BoxComponent->SetCollisionProfileName("BlockAllDynamic");
	BoxComponent->SetEnableGravity(false);
	BoxComponent->SetSimulatePhysics(false);
	BoxComponent->OnComponentHit.AddDynamic(this, &AThwomp::OnHit);

	Type = EEnemyType::Thwomp;
	Tags.Add("Thwomp");
}

void AThwomp::BeginPlay()
{
	Super::BeginPlay();

	// Capture the starting location (hiding) and from that calculate the active (on-screen) location
	if (DataAsset != nullptr)
	{
		HidingLocation = GetActorLocation();
		//ActiveLocation = HidingLocation + FVector(0.0f, -0.0f, DataAsset->ThwompOffsetZ);
		ActivateCrushLocations[0] = HidingLocation + FVector(-96.0f, -0.0f, 0.0f);
		ActivateCrushLocations[1] = HidingLocation + FVector(96.0f, -0.0f, 0.0f);
	}

	SetState(EThwompState::Hiding);
}

void AThwomp::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (DataAsset != nullptr)
	{

		if (State == EThwompState::Hiding)
		{

			//if mario is underneath go into shaking
			AMarioCharacter* mario = GetWorld()->GetFirstPlayerController()->GetPawn<AMarioCharacter>();
			FVector marioLocation = mario->GetActorLocation();
	
			if(marioLocation.X > ActivateCrushLocations[0].X && marioLocation.X < ActivateCrushLocations[1].X)
			{
				SetState(EThwompState::Shaking);
				return;
			}

		}
		else if (State == EThwompState::Shaking)
		{
			//shake for a few seconds and then go down
			HoldTimer -= DeltaTime;

			if (HoldTimer <= 0.0f)
			{
				HoldTimer = 0.0f;
				Velocity.Z = -DataAsset->ThwompCrushSpeed;
				SetState(EThwompState::AnimatingDown);
			}
		}
		else if (State == EThwompState::AnimatingDown)
		{
			// while animating down checks if it collides with world and will then set to sitting
			AnimationTimer += DeltaTime; // add on deltatime to know how long the timer should be to go back up
		}
		else if (State == EThwompState::Sitting)
		{
			//CrushedLocation.Z + 80.0f;
			//sit for a few seconds and then go up
			HoldTimer -= DeltaTime;

			if (HoldTimer <= 0.0f)
			{
				CrushedLocation = GetActorLocation();
				//SetActorLocation(CrushedLocation);
				HoldTimer = 0.0f;
				SetState(EThwompState::AnimatingUp);
			}
		}
		else if (State == EThwompState::AnimatingUp)
		{
			AnimationTimer -= DeltaTime;

			float pct = 1.0f - (AnimationTimer / DataAsset->ThwompAnimationDuration);
			FVector location = FMath::Lerp(CrushedLocation, HidingLocation, pct);
			SetActorLocation(location);

			if (AnimationTimer <= 0.0f)
			{
				AnimationTimer = 0.0f;
				SetState(EThwompState::Hiding);
			}
		}
	}
}

EThwompState AThwomp::GetState()
{
	return State;
}

void AThwomp::SetState(EThwompState state)
{
	if (DataAsset == nullptr)
	{
		return;
	}


	if (State != state)
	{
		State = state;

		if (State == EThwompState::Hiding)
		{
			BoxComponent->SetSimulatePhysics(false);
			SetActorLocation(HidingLocation);
		}
		else if (State == EThwompState::AnimatingUp)
		{
			//BoxComponent->SetSimulatePhysics(true);
			//BoxComponent->AddImpulse(FVector(0.0f, 0.0f, 1500.0f));
			AnimationTimer = DataAsset->ThwompAnimationDuration;
		}
		else if (State == EThwompState::Shaking)
		{
			//SetActorLocation(ActiveLocation);
			HoldTimer = DataAsset->ThwompShakingDuration;
		}
		else if (State == EThwompState::Sitting)
		{
			//SetActorLocation(ActiveLocation);
			BoxComponent->SetSimulatePhysics(false);
			HoldTimer = DataAsset->ThwompSittingDuration;
		}
		else if (State == EThwompState::AnimatingDown)
		{
			//AnimationTimer = DataAsset->ThwompAnimationDuration;
			BoxComponent->SetSimulatePhysics(true);
			BoxComponent->AddImpulse(FVector(0.0f, 0.0f, -15000.0f));
		}
	}
}

void AThwomp::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit)
{
	if (OtherActor->ActorHasTag("World") )
	{
		if (Hit.Normal.Z >= 0.7f)
		{
			//Velocity.Z = DataAsset->ThwompCrushSpeed;

			SetState(EThwompState::Sitting);
		}
	}

	if (OtherActor->ActorHasTag("MarioCharacter"))
	{
		if (Hit.Normal.X <= -0.8f || Hit.Normal.X >= 0.8f)
		{
			Cast<AMarioCharacter>(OtherActor)->HandleDamage();
		
		}
		else if (Hit.Normal.Z >= 0.7f)
		{
			Cast<AMarioCharacter>(OtherActor)->HandleDamage();
			SetState(EThwompState::Sitting);
		}
		else if (Hit.Normal.Z <= -0.7f)
		{

		}
	}
}

void AThwomp::OnForwardOverlap(UPrimitiveComponent* OverlapComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (OtherActor->ActorHasTag("World"))
	{
		if (DataAsset != nullptr)
		{
			Velocity.Z = +DataAsset->ThwompCrushSpeed;
			SetState(EThwompState::Sitting);
		}
	}


}

