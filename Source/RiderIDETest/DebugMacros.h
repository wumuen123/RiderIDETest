#pragma once
#include "GameFramework/Actor.h"
#include "DrawDebugHelpers.h"
//comment
#define PRINT(DebugMessage, ...) {	GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Yellow, FString::Printf(TEXT(DebugMessage), __VA_ARGS__)); }
#define DRAW_DEBUG_SPHERE(Center) if(GetWorld()) DrawDebugSphere(GetWorld(), Center, 800.f, 20, FColor::Red, true, -1.f, 0.f, 1.f) 
#define DRAW_DEBUG_SPHERE_TICK(Center) if(GetWorld()) DrawDebugSphere(GetWorld(), Center, 20.f, 20, FColor::Red, false) 