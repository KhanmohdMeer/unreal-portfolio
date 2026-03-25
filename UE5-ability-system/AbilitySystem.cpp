#include "AbilitySystem.h"
#include "TimerManager.h"

void UAbilitySystem::UseAbility()
{
    if (!bReady) return;

    UE_LOG(LogTemp, Warning, TEXT("Ability Used"));

    bReady = false;

    GetWorld()->GetTimerManager().SetTimer(
        CooldownTimer,
        this,
        &UAbilitySystem::ResetAbility,
        Cooldown,
        false
    );
}

void UAbilitySystem::ResetAbility()
{
    bReady = true;
}