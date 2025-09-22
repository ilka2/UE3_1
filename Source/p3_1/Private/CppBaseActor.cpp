// Fill out your copyright notice in the Description page of Project Settings.

#include "CppBaseActor.h"
#include "Engine/Engine.h"
#include <Kismet/GameplayStatics.h>

// Sets default values
ACppBaseActor::ACppBaseActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>("Mesh");
	SetRootComponent(Mesh);

}

// Called when the game starts or when spawned
void ACppBaseActor::BeginPlay()
{
	Super::BeginPlay();
	SetActorTickEnabled(true);

	initialLocation = FVector(0, 0, 0);
}

// Called every frame
void ACppBaseActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	float currentGameTime = UGameplayStatics::GetTimeSeconds(this);
	SinMovement(currentGameTime);
}

void ACppBaseActor::SinMovement(float currentTime)
{
	initialLocation.Z += sin(currentTime * frequency) * amplitude;

	SetActorLocation(initialLocation);
}

