#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ProgressionComponent.generated.h"

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class UProgressionComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    void AddXP(int32 Amount);
    void AddGold(int32 Amount);

    int32 GetLevel() const { return Level; }
    int32 GetXP() const { return XP; }

private:
    int32 Level = 1;
    int32 XP = 0;
    int32 XPToNext = 500;
    int32 Gold = 0;

    void LevelUp();
};