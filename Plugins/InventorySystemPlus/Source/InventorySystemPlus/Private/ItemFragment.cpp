// Fill out your copyright notice in the Description page of Project Settings.


#include "ItemFragment.h"

// Sets default values
AItemFragment::AItemFragment()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AItemFragment::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AItemFragment::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

