#include "AnimalAIController.h"
#include "Kismet/GameplayStatics.h"

void AAnimalAIController::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (!TargetPlayer)
    {
        TargetPlayer = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);
    }

    if (TargetPlayer)
    {
        MoveToActor(TargetPlayer, 100.f);
    }
}