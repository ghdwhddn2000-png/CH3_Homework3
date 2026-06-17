// Fill out your copyright notice in the Description page of Project Settings.


#include "Actor2.h"

// Sets default values
AActor2::AActor2()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);

 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	MoveSpeed = 300.0f;
	MaxRange = 1200.0f;
	Direction = FVector(1.0f,0.0f,0.0f);
	Distance = 0.0f;
	StartLocation = GetActorLocation();

}

// Called when the game starts or when spawned
void AActor2::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AActor2::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (!FMath::IsNearlyZero(MoveSpeed) && !Direction.IsNearlyZero())	
	{
		AddActorLocalOffset(MoveSpeed * DeltaTime * Direction.GetSafeNormal());

	}

	Distance += (MoveSpeed * DeltaTime * Direction.GetSafeNormal()).Size();

	if (Distance >= MaxRange)
	{
		Direction *= -1;
		Distance = 0.0f;

	}
}
	
