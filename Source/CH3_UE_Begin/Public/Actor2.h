// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Actor2.generated.h"

UCLASS()
class CH3_UE_BEGIN_API AActor2 : public AActor
{
	GENERATED_BODY()
	
public:	


	// Sets default values for this actor's properties
	AActor2();

protected:

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Actor2|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor2|Components")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor2|Properties")
	float MoveSpeed;
	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category = "Actor2|Properties")
	float MaxRange;
	UPROPERTY(EditInstanceOnly,BlueprintReadOnly,Category ="Actor2|Properties")
	FVector Direction;

	float Distance;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor2|Location")
	FVector StartLocation;
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
