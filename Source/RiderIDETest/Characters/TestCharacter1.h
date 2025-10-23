// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TestCharacter1.generated.h"

/**
 * 一个类
 */
UCLASS(abstract)
class RIDERIDETEST_API UTestCharacter1 : public UObject
{
	GENERATED_BODY()

public:
	FString TestCharacter;
protected:

};
