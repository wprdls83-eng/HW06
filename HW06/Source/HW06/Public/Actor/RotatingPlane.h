// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RotatingPlane.generated.h"

UCLASS()
class HW06_API ARotatingPlane : public AActor
{
	GENERATED_BODY()
	
public:	
	ARotatingPlane();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "VALUE")
	float RotatingSpeed;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "VALUE")
	USceneComponent* SceneComp;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "VALUE")
	UStaticMeshComponent* StaticMeshComp;

};
