#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "MovementComponent.generated.h"

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class UMovementComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    void SprintStart();
    void SprintStop();
};