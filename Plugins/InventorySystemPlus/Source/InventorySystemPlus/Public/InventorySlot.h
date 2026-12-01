// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GenericStructs.h"
#include "InventorySlot.generated.h"

UENUM(BlueprintType)
enum class ESlotType : uint8 // Decides what inventory tab the item will be placed in.
{
	DiabloGrid UMETA(DisplayName = "DiabloGrid"),
	UniformGrid UMETA(DisplayName = "UniformGrid"),
	List UMETA(DisplayName = "List")
};


UCLASS()
class INVENTORYSYSTEMPLUS_API AInventorySlot : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AInventorySlot();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(BlueprintReadWrite, Category = "Slot") TObjectPtr<AItemInstance> ItemInstance;

	UPROPERTY(BlueprintReadOnly, Category = "Slot")
	int32 SlotIndex = -1;

	UPROPERTY(BlueprintReadWrite, Category = "Slot")
	FVector SlotSize;

	UPROPERTY(BlueprintReadWrite, Category = "Slot")
	ESlotType SlotType;

	//UPROPERTY(BlueprintReadWrite, Category = "Slot")
	//FGameplayTagContainer SlotTags;

	UFUNCTION() 
	void OnRep_ItemInstance(AItemInstance* OldItemInstance);

	bool CanAcceptItem(AItemInstance* ItemToTest) const;

	void OnItemPlacedInSlot(AItemInstance* PlacedItem); // May call PlacedItem->GetFragment<X>()->OnItemActivated() if slot is active

	void OnItemRemovedFromSlot(); // May call ItemInstance->GetFragment<X>()->OnItemDeactivated() if slot was active
};
