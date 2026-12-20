// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "StateMachine/GenericState.h"
#include "MainArmState.generated.h"

enum class EMainArmStateId : uint8;

UCLASS(Abstract)
class GAMBLEPROJECT_API UMainArmState : public UGenericState
{
	GENERATED_BODY()
public:
	virtual void StateInit(UGenericStateMachine* InitStateMachine) override;
	
	virtual bool StateEnter(EMainArmStateId PreviousStateId);
	
	virtual void StateExit(EMainArmStateId NextStateId);
	
	virtual void StateTick(float DeltaTime) override;
	
private:
	virtual void StateEnter(uint8 PreviousStateId) final override;
	
	virtual void StateExit(uint8 NextStateId) final override;
	
protected:
	UPROPERTY(BlueprintReadOnly, Category = "StateMachine")
	TObjectPtr<UMainArmStateMachine> StateMachine;
	
	UFUNCTION(BlueprintImplementableEvent, Category = "StateMachine")
	void OnStateInit(UMainArmStateMachine* InitStateMachine);
	
	UFUNCTION(BlueprintImplementableEvent, Category = "StateMachine")
	void OnStateEnter(EMainArmStateId PreviousStateId);
	
	UFUNCTION(BlueprintImplementableEvent, Category = "StateMachine")
	void OnStateExit(EMainArmStateId NextStateId);
	
	bool ChangeForStateIf(EMainArmStateId NewStateId, bool ShouldChangeState);
};
