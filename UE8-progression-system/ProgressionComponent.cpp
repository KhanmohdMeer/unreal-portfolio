#include "ProgressionComponent.h"

void UProgressionComponent::AddXP(int32 Amount)
{
    XP += Amount;

    while (XP >= XPToNext)
    {
        XP -= XPToNext;
        LevelUp();
    }
}

void UProgressionComponent::LevelUp()
{
    Level++;
    XPToNext = 500 + (Level * 100);

    UE_LOG(LogTemp, Warning, TEXT("Level Up! New Level: %d"), Level);
}

void UProgressionComponent::AddGold(int32 Amount)
{
    Gold += Amount;
}