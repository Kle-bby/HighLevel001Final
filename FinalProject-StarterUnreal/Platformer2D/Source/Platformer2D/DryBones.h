// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemy.h"
#include "DryBones.generated.h"

UENUM(BlueprintType)
enum class EDryBonesState : uint8
{
	Unknown		UMETA(DisplayName = "Unknown"),
	Walking		UMETA(DisplayName = "Walking"),
	Crumbling	UMETA(DisplayName = "Crumbling"),
	Crumbled	UMETA(DisplayName = "Crumbled"),
	UnCrumble	UMETA(DisplayName = "UnCrumble")
};

UENUM(BlueprintType)
enum class EDryBonesInitialDirection : uint8
{
	Random		UMETA(DisplayName = "Random"),
	Left		UMETA(DisplayName = "Left"),
	Right		UMETA(DisplayName = "Right")
};

/**
 * 
 */
UCLASS()
class PLATFORMER2D_API ADryBones : public AEnemy
{
	GENERATED_BODY()
	
public:
	ADryBones();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Direction")
	EDryBonesInitialDirection InitialDirection;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	class UBoxComponent* FrontOverlap;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	class UBoxComponent* BackOverlap;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DryBones flipbooks")
	class UPaperFlipbook* WalkingFlipbook;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DryBones flipbooks")
	class UPaperFlipbook* CrumblingFlipbook;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DryBones flipbooks")
	class UPaperFlipbook* CrumbledFlipbook;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DryBones flipbooks")
	class UPaperFlipbook* UnCrumbleFlipbook;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
	void SetState(EDryBonesState state);

protected:
	UFUNCTION()
	void OnForwardOverlap(UPrimitiveComponent* OverlapComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

	UFUNCTION()
	void OnBackwardOverlap(UPrimitiveComponent* OverlapComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

	UFUNCTION()
	void OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);

private:
	void ApplyInitialVelocity();
	void UpdateFlipbook();

	FVector Velocity;
	float CrumbledDuration;
	float CrumblingDuration;
	float UnCrumbleDuration;
	float MarioSafetyDuration;
	float CurrentSpeed;
	EDryBonesState State;
};
