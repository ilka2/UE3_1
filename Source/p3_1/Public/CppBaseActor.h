// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CppBaseActor.generated.h"

UCLASS()
class P3_1_API ACppBaseActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ACppBaseActor();

	UFUNCTION(BlueprintCallable)
	void SinMovement(float currentTime);

	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* Mesh;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

private:

	UPROPERTY(EditAnywhere)
	float amplitude = 70.0f;

	UPROPERTY(EditAnywhere)
	float frequency = 4.0f;

	FVector initialLocation;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
