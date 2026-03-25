#include "LootSystem.h"

FString ULootSystem::GetRandomLoot()
{
    int Index = FMath::RandRange(0, LootItems.Num() - 1);
    return LootItems[Index];
}