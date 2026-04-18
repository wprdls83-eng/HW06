// Fill out your copyright notice in the Description page of Project Settings.


#include "Actor/MovementActor.h"

// Sets default values
AMovementActor::AMovementActor()
{
	PrimaryActorTick.bCanEverTick = true;
	MoveSpeed = 120.0f;

	SceneComp = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneComp);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComp"));
	StaticMeshComp->SetupAttachment(SceneComp);

	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Game/LevelPrototyping/Meshes/SM_Cube.SM_Cube"));
	if (MeshAsset.Succeeded())
	{
		StaticMeshComp->SetStaticMesh(MeshAsset.Object);
	}

	static ConstructorHelpers::FObjectFinder<UMaterialInstance> MaterialAsset(TEXT("/Game/LevelPrototyping/Materials/MI_Solid_Blue.MI_Solid_Blue"));
	if (MaterialAsset.Succeeded())
	{
		StaticMeshComp->SetMaterial(0, MaterialAsset.Object);
	}
}

void AMovementActor::BeginPlay()
{
	Super::BeginPlay();
}

void AMovementActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	AddActorLocalOffset(FVector(0.0f, Direction * MoveSpeed * DeltaTime, 0.0f));

	float Y = GetActorLocation().Y;

	if (Y >= 500.0f)
	{
		Direction = -1.0f;
	}
	else if (Y <= 0.0f)
	{
		Direction = 1.0f;
	}
}

