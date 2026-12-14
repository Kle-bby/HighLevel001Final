// Fill out your copyright notice in the Description page of Project Settings.


#include "Lava.h"
#include "PlatformerGameModeBase.h"
#include "Components/BoxComponent.h"
#include "PaperFlipbookComponent.h"

// Sets default values
ALava::ALava() :
	BoxComponent(nullptr),
	FlipbookComponent(nullptr),
	DefaultFlipbook(nullptr)
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	// Create the Box component and set it as the root component
	BoxComponent = CreateDefaultSubobject<UBoxComponent>("BoxComponent");
	BoxComponent->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	BoxComponent->SetCollisionProfileName("OverlapOnlyPawn");
	//BoxComponent->OnComponentBeginOverlap.AddDynamic(this, &ALava::OnOverlapBegan);
	BoxComponent->SetGenerateOverlapEvents(true);
	RootComponent = BoxComponent;

	// Create the Flipbook component and attach it to the root component
	FlipbookComponent = CreateDefaultSubobject<UPaperFlipbookComponent>("FlipbookComponent");
	FlipbookComponent->SetCollisionProfileName("NoCollision");
	FlipbookComponent->SetupAttachment(RootComponent);

	// Add "Checkpoint" to the Actor tags
	Tags.Add("Lava");

}

// Called when the game starts or when spawned
void ALava::BeginPlay()
{
	Super::BeginPlay();
	FlipbookComponent->SetFlipbook(DefaultFlipbook);
	FlipbookComponent->PlayFromStart();
	
}

// Called every frame
void ALava::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

