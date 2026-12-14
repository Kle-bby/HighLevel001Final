// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "EnemyDataAsset.generated.h"

/**
 * 
 */
UCLASS()
class PLATFORMER2D_API UEnemyDataAsset : public UDataAsset
{
	GENERATED_BODY()

public:
	// Piranha Plant settings
	UPROPERTY(EditAnywhere, Category = "Piranha Plant")
	float PiranhaPlantOffsetZ = 48.0f;

	UPROPERTY(EditAnywhere, Category = "Piranha Plant")
	float PiranhaPlantAnimationDuration = 0.75f;

	UPROPERTY(EditAnywhere, Category = "Piranha Plant")
	float PiranhaPlantActiveDuration = 2.5f;

	UPROPERTY(EditAnywhere, Category = "Piranha Plant")
	float PiranhaPlantHiddenDurationMin = 2.0f;

	UPROPERTY(EditAnywhere, Category = "Piranha Plant")
	float PiranhaPlantHiddenDurationMax = 4.0f;


	// Goomba constants
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Goomba")
	float GoombaSpeed = 100.0f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Goomba")
	float GoombaSquishedDuration = 0.6f;


	// Dry Bones Constants
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "DryBones")
	float DryBonesCrumbledDuration = 3.25;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "DryBones")
	float DryBonesUnCrumbledDuration = 0.75;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "DryBones")
	float DryBonesCrumblingDuration = 0.75;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "DryBones")
	float DryBonesWalkSpeed = 90;


	// Thwomp settings
	UPROPERTY(EditAnywhere, Category = "Thwomp")
	float ThwompCrushSpeed = 200.0f;

	UPROPERTY(EditAnywhere, Category = "Thwomp")
	float ThwompAnimationDuration = 0.75f;

	UPROPERTY(EditAnywhere, Category = "Thwomp")
	float ThwompActiveDuration = 1.0f;

	UPROPERTY(EditAnywhere, Category = "Thwomp")
	float ThwompSittingDuration = 1.0f;

	UPROPERTY(EditAnywhere, Category = "Thwomp")
	float ThwompShakingDuration = 0.7f;
};
