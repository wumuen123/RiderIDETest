// Fill out your copyright notice in the Description page of Project Settings.


#include "TestCharacter2.h"


// Sets default values
ATestCharacter2::ATestCharacter2()
{
	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

void ATestCharacter2::BeginPlay()
{
	Super::BeginPlay();
}


// Called every frame
void ATestCharacter2::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

// Called to bind functionality to input
void ATestCharacter2::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}

