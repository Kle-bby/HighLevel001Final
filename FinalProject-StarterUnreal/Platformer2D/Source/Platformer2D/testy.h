// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "testy.generated.h"

UCLASS()
class PLATFORMER2D_API Atesty : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	Atesty();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
