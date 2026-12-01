// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GenericStructs.h"
#include "ItemInstance.generated.h"

UCLASS()
class INVENTORYSYSTEMPLUS_API AItemInstance : public AActor
{
	GENERATED_BODY()

	
	
public:	
	// Sets default values for this actor's properties
	AItemInstance();

protected:

	// The unique identifier for this specific instance of the item.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	int32 InstanceID;

	// The data associated with this item instance.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	FInventoryItemData ItemData;

	// The quantity of the item in the inventory.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item", meta = (ClampMin = "1"))
	int32 Quantity;

	UPROPERTY(BlueprintReadOnly, Category = "Item")
	int32 ItemLevel = 1;

	//UPROPERTY(BlueprintReadOnly, Category = "Item")
	//FGameplayTagContainer ItemTags;

	// The fragments or components with generated values that make up this specific instance of the item, if applicable.
	UPROPERTY(BlueprintReadOnly, Category = "Item")
	TArray<TObjectPtr<AItemFragment>> ItemFragments;

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;


	FInventoryItemData GetItemData() const { return ItemData; }

	// Gets a specific fragment instance
	template <typename T> T* GetFragment() const; 

	// Instantiates fragments
	void Initialize(FInventoryItemData InItemData, int32 InQuantity = 1, int32 InItemLevel = 1);

	// Compares fragment states
	bool CanStackWith(AItemInstance* OtherInstance) const; 

};
