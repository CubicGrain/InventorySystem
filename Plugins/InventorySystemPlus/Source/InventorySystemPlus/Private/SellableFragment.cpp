// Fill out your copyright notice in the Description page of Project Settings.


#include "SellableFragment.h"

// Sets default values
ASellableFragment::ASellableFragment()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ASellableFragment::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ASellableFragment::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

