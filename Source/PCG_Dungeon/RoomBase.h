// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RoomBase.generated.h"

class UBoxComponent;
class UArrowComponent;

UCLASS()
class PCG_DUNGEON_API ARoomBase : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ARoomBase();

	// Called every frame
	virtual void Tick(float DeltaTime) override;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, Category="Components")
	USceneComponent* DefaultSceneRoot;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	USceneComponent* GeometryFolder;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	USceneComponent* OverlapFolder;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	USceneComponent* ExitPointsFolder;

	UPROPERTY(VisibleAnywhere, Category="Components")
	UStaticMeshComponent* Cube1;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UStaticMeshComponent* Cube2;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UStaticMeshComponent* Cube3;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UStaticMeshComponent* Cube4;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UStaticMeshComponent* Cube5;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UStaticMeshComponent* Cube6;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UStaticMeshComponent* Cube7;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UStaticMeshComponent* Cube8;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UStaticMeshComponent* Floor;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UBoxComponent* BoxCollision;

	UPROPERTY(VisibleAnywhere, Category = "Components")
	UArrowComponent* Arrow;

};
