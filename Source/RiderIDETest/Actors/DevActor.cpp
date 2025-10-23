// Fill out your copyright notice in the Description page of Project Settings.


#include "DevActor.h"

#include "DebugMacros.h"


// Sets default values
ADevActor::ADevActor()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void ADevActor::BeginPlay()
{
	Super::BeginPlay();
	// GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Red, TEXT("HelloOnScreen"));
	PRINT("Hell, %s", *FString(__FUNCTION__));
	FVector Location = GetActorLocation();
	DRAW_DEBUG_SPHERE(Location);
}

// Called every frame
void ADevActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

