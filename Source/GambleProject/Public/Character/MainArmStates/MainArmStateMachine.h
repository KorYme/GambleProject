// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "StateMachine/GenericStateMachine.h"
#include "MainArmStateMachine.generated.h"

enum class EMainArmStateId : uint8;
class UMainArmState;

UCLASS(ClassGroup=(Custom), ClassGroup= "State Machine", meta=(BlueprintSpawnableComponent))
class GAMBLEPROJECT_API UMainArmStateMachine : public UGenericStateMachine
{
	GENERATED_BODY()
	
public:
	virtual void Initialize(APlayerCharacter* InCharacter, AGambleProjectPlayerController* InController) override;
	
	virtual void Deinitiliaze() override;
	
	UFUNCTION(BlueprintCallable)
	void ChangeState(EMainArmStateId NewStateId);
	
	virtual void StateMachineTick(float DeltaTime) override;
	
	UFUNCTION(BlueprintCallable)
	const EMainArmStateId GetCurrentStateId() const { return (EMainArmStateId)CurrentStateId; }
	
	UFUNCTION(BlueprintCallable)
	const UMainArmState* GetCurrentMovementState() const { return CurrentMovementState; }
	
	// UFUNCTION(BlueprintCallable)
	// const UMovementStateMachineData* GetMovementData() const { return MovementData; }
	
protected:
	virtual FString GetCurrentStateName() override { return UEnum::GetValueAsString(GetCurrentStateId()); };
	
	virtual TMap<uint8, TSubclassOf<UGenericState>> GetAllState() const override;

	UPROPERTY()
	TObjectPtr<UMainArmState> CurrentMovementState;
	
	// UPROPERTY(EditDefaultsOnly)
	// TObjectPtr<UMovementStateMachineData> MovementData;
	
	virtual void OnStateChanged(UGenericState* NewCurrentState) override;
	
private:
	UPROPERTY(Config, EditAnywhere, Category = "States")
	TMap<EMainArmStateId, TSubclassOf<UMainArmState>> CharacterStateClasses;
};
