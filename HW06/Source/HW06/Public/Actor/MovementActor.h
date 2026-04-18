// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovementActor.generated.h"

UCLASS()
class HW06_API AMovementActor : public AActor
{
	GENERATED_BODY()
	
public:	
	AMovementActor();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	float Direction = 1.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "VALUE")
	float MoveSpeed;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "VALUE")
	USceneComponent* SceneComp;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "VALUE")
	UStaticMeshComponent* StaticMeshComp;
};
