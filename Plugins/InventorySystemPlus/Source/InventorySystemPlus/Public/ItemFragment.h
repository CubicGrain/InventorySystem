// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ItemFragment.generated.h"

UCLASS()
class INVENTORYSYSTEMPLUS_API AItemFragment : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AItemFragment();


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	virtual void OnInstanced(class AItemInstance* OwningInstance) {} // Called when fragment is instanced
	virtual void OnItemActivated(class AItemInstance* OwningInstance) {} // Called when item is equipped/activated
	virtual void OnItemDeactivated(class AItemInstance* OwningInstance) {} // Called when item is unequipped/deactivated

};
