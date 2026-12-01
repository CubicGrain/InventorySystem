// Fill out your copyright notice in the Description page of Project Settings.


#include "ItemInstance.h"

// Sets default values
AItemInstance::AItemInstance()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AItemInstance::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AItemInstance::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AItemInstance::Initialize(FInventoryItemData InItemData, int32 InQuantity, int32 InItemLevel)
{
    ItemData = InItemData;
    Quantity = FMath::Clamp(InQuantity, 1, ItemData.MaxStackSize);
    ItemLevel = InItemLevel;

    // Instance fragments from Item Definition
    ItemFragments.Empty();
    for (AItemFragment* Fragment : InItemData.Fragments)
    {
        if (Fragment)
        {
            AItemFragment* InstancedFragment = DuplicateObject(Fragment, this);
            InstancedFragment->OnInstanced(this);
            ItemFragments.Add(InstancedFragment);
        }
    }
}

