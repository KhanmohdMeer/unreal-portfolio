#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "LootSystem.generated.h"

UCLASS()
class ULootSystem : public UObject
{
    GENERATED_BODY()

public:
    FString GetRandomLoot();

private:
    TArray<FString> LootItems = { "Gold", "Potion", "Sword" };
};