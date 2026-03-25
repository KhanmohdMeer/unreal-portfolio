#include "InventoryComponent.h"

void UInventoryComponent::AddItem(FString Name, int32 Amount)
{
    for (FItem& Item : Items)
    {
        if (Item.ItemName == Name)
        {
            Item.Quantity += Amount;
            return;
        }
    }

    FItem NewItem;
    NewItem.ItemName = Name;
    NewItem.Quantity = Amount;

    Items.Add(NewItem);
}

void UInventoryComponent::RemoveItem(FString Name, int32 Amount)
{
    for (FItem& Item : Items)
    {
        if (Item.ItemName == Name)
        {
            Item.Quantity -= Amount;

            if (Item.Quantity <= 0)
            {
                Items.Remove(Item);
            }
            return;
        }
    }
}