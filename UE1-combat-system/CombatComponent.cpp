#include "CombatComponent.h"
#include "GameFramework/Actor.h"
#include "TimerManager.h"

void UCombatComponent::Attack()
{
    if (!bCanAttack) return;

    UE_LOG(LogTemp, Warning, TEXT("Attack Triggered"));

    bCanAttack = false;

    GetWorld()->GetTimerManager().SetTimer(
        AttackTimer,
        this,
        &UCombatComponent::ResetAttack,
        1.0f,
        false
    );
}

void UCombatComponent::ResetAttack()
{
    bCanAttack = true;
}