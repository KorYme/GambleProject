#pragma once

#include "CoreMinimal.h"
#include "MainArmStateId.generated.h"

UENUM(BlueprintType)
enum class EMainArmStateId : uint8
{
	None = 0,
	Idle,
	WeaponReroll,
	Firing,
	OutOfFuel,
};
