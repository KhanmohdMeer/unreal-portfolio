#include "InteractionComponent.h"

void UInteractionComponent::Interact(AActor* Target)
{
    if (Target)
    {
        UE_LOG(LogTemp, Warning, TEXT("Interacted with %s"), *Target->GetName());
    }
}