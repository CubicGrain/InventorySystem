// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ItemFragment.h"
#include "GenericStructs.generated.h"


UENUM(BlueprintType)
enum class EItemCategory : uint8 // Decides what inventory tab the item will be placed in, and what type of item it is.
{
	Loot UMETA(DisplayName = "Loot"),
	Placeable UMETA(DisplayName = "Placeable"),
	Material UMETA(DisplayName = "Material")
};

UENUM(BlueprintType)
enum class EItemRarity : uint8 // Decides the rarity of the item, affecting its value and drop chances.
{
	Standard UMETA(DisplayName = "Standard"),
	Common UMETA(DisplayName = "Common"),
	Rare UMETA(DisplayName = "Rare"),
	Epic UMETA(DisplayName = "Epic"),
	Legendary UMETA(DisplayName = "Legendary"),
	Unique UMETA(DisplayName = "Unique")
};

USTRUCT(BlueprintType)
struct FInventoryPageStruct
{
	GENERATED_BODY()
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Categorisation")
	EItemCategory PageCategory;

};


UENUM(BlueprintType)
enum class EEquipmentSlot : uint8
{
	
	MainHand UMETA(DisplayName = "Main Hand"),
	OffHand UMETA(DisplayName = "Off Hand"),
	Amulet UMETA(DisplayName = "Amulet"),
	LeftRing UMETA(DisplayName = "Left Ring"),
	RightRing UMETA(DisplayName = "Right Ring"),
	Head UMETA(DisplayName = "Head"),
	Chest UMETA(DisplayName = "Chest"),
	Gloves UMETA(DisplayName = "Gloves"),
	Belt UMETA(DisplayName = "Belt"),
	Legs UMETA(DisplayName = "Legs")
};

USTRUCT(BlueprintType)
struct FInventorySlotStruct
{
	GENERATED_BODY()
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Categorisation")
	EEquipmentSlot SlotType;

};

USTRUCT(BlueprintType)
struct FInventoryStruct
{
	GENERATED_BODY()
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Categorisation")
	FInventorySlotStruct Slot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Categorisation")
	FInventorySlotStruct Page;
};

USTRUCT(BlueprintType)
struct FItemTypeStruct
{
	GENERATED_BODY()
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Categorisation")
	FInventoryStruct Inventory;

};

USTRUCT(BlueprintType)
struct FInventoryItemData
{
	GENERATED_BODY()

	// The unique identifier for the item.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Identifier")
	int32 ItemID;

	// The name of the item.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Display")
	FText ItemName; 

	// A brief description of the item.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Display")
	FText Description;

	// The size of the item in the inventory grid (width, height).
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Slot")
	FVector SlotSize;

	// The mesh representing the item in the world.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Visuals")
	TSoftObjectPtr<UStaticMesh> WorldMesh;

	// The icon representing the item in the inventory.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Visuals")
	TSoftObjectPtr<UTexture2D> ItemIcon;

	// The rarity of the item.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Categorisation")
	EItemRarity ItemRarity; 

	// The type of the item.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Categorisation")
	FItemTypeStruct ItemType;


	// The maximum number of this item that can be stacked in a single inventory slot.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stacking", meta = (ClampMin = "1"))
	int32 MaxStackSize; 

	// The fragments or components that make up this item, if applicable.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Instanced, Category = "Functionality") 
	TArray<TObjectPtr<AItemFragment>> Fragments;


	FInventoryItemData()
		: ItemID(0), ItemName(), Description(), SlotSize(FVector::OneVector), WorldMesh(nullptr), ItemIcon(nullptr), ItemRarity(EItemRarity::Standard), ItemType(), MaxStackSize(1), Fragments()
	{
	}
};



/**
 * 
 */
class INVENTORYSYSTEMPLUS_API GenericStructs
{
public:
	GenericStructs();
	~GenericStructs();
};
