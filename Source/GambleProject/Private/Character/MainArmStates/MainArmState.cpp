// Fill out your copyright notice in the Description page of Project Settings.


#include "Character/MainArmStates/MainArmState.h"

#include "Character/MainArmStates/MainArmStateId.h"
#include "Character/MainArmStates/MainArmStateMachine.h"

void UMainArmState::StateInit(UGenericStateMachine* InitStateMachine)
{
	StateMachine = Cast<UMainArmStateMachine>(InitStateMachine);
	OnStateInit(StateMachine);
	Super::StateInit(InitStateMachine);
}

bool UMainArmState::StateEnter(EMainArmStateId PreviousStateId)
{
	return true;
}

void UMainArmState::StateExit(EMainArmStateId NextStateId)
{
}

void UMainArmState::StateTick(float DeltaTime)
{
	Super::StateTick(DeltaTime);
}

void UMainArmState::StateEnter(uint8 PreviousStateId)
{
	if (!StateEnter((EMainArmStateId)PreviousStateId))
	{
		return;
	}
	Super::StateEnter(PreviousStateId);
	OnStateEnter((EMainArmStateId)PreviousStateId);
}

void UMainArmState::StateExit(uint8 NextStateId)
{
	StateExit((EMainArmStateId)NextStateId);
	Super::StateExit(NextStateId);
	OnStateExit((EMainArmStateId)NextStateId);
}

bool UMainArmState::ChangeForStateIf(EMainArmStateId NewStateId, bool ShouldChangeState)
{
	if (ShouldChangeState)
	{
		StateMachine->ChangeState(NewStateId);
		return true;
	}
	return false;
}
