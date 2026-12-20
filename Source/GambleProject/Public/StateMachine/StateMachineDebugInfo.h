// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "StateMachineDebugInfo.generated.h"

USTRUCT(BlueprintType)
struct FStateMachineDebugInfo
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	int32 DebugKey = -1;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	FColor DebugColor = FColor::Yellow;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	FString StateMachineName = FString("StateMachine");
};
