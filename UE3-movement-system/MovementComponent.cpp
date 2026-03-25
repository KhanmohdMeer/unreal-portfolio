#include "MovementComponent.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"

void UMovementComponent::SprintStart()
{
    ACharacter* Char = Cast<ACharacter>(GetOwner());
    if (Char)
    {
        Char->GetCharacterMovement()->MaxWalkSpeed = 800.f;
    }
}

void UMovementComponent::SprintStop()
{
    ACharacter* Char = Cast<ACharacter>(GetOwner());
    if (Char)
    {
        Char->GetCharacterMovement()->MaxWalkSpeed = 400.f;
    }
}