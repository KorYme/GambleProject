// Fill out your copyright notice in the Description page of Project Settings.


#include "Character/MainArmStates/MainArmStateMachine.h"

#include "Character/MainArmStates/MainArmState.h"

void UMainArmStateMachine::Initialize(APlayerCharacter* InCharacter, AGambleProjectPlayerController* InController)
{
	Super::Initialize(InCharacter, InController);
}

void UMainArmStateMachine::Deinitiliaze()
{
	Super::Deinitiliaze();
}

void UMainArmStateMachine::ChangeState(EMainArmStateId NewStateId)
{
	Super::ChangeState((uint8)NewStateId);
}

void UMainArmStateMachine::StateMachineTick(float DeltaTime)
{
	Super::StateMachineTick(DeltaTime);
}

TMap<uint8, TSubclassOf<UGenericState>> UMainArmStateMachine::GetAllState() const
{
	TMap<uint8, TSubclassOf<UGenericState>> Map;
	for (const TPair<EMainArmStateId, TSubclassOf<UMainArmState>>& it : CharacterStateClasses)
	{
		Map.Emplace((uint8)it.Key, it.Value);
	}
	return Map;
}

void UMainArmStateMachine::OnStateChanged(UGenericState* NewCurrentState)
{
	CurrentMovementState = Cast<UMainArmState>(NewCurrentState);
	Super::OnStateChanged(NewCurrentState);
}
