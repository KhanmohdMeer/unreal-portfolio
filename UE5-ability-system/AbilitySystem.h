#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "AbilitySystem.generated.h"

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class UAbilitySystem : public UActorComponent
{
    GENERATED_BODY()

public:
    void UseAbility();

private:
    bool bReady = true;
    float Cooldown = 3.0f;

    void ResetAbility();
    FTimerHandle CooldownTimer;
};