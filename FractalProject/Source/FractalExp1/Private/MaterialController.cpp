// Fill out your copyright notice in the Description page of Project Settings.


#include "MaterialController.h"

// Sets default values
AMaterialController::AMaterialController()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
        bUseCustomColours = false;


        NumberOfColours = 3.0f;

        Colour1Weighting = 1.0f;
        Colour2Weighting = 1.0f;
        Colour3Weighting = 1.0f;
        Colour4Weighting = 1.0f;
        Colour5Weighting = 1.0f;

        Colour1 = FLinearColor(1.0, 0.25, 0.5, 1.0);
        Colour2 = FLinearColor(1.0, 1.0, 1.0, 1.0);
        Colour3 = FLinearColor(0.0, 0.0, 0.0, 1.0);
        Colour4 = FLinearColor(0.0, 0.4, 1.0, 1.0);
        Colour5 = FLinearColor(1.0, 0.55, 0.75, 1.0);

        //UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Settings")
    
        ColourPresets = EColourPresets::Preset11;

}

// Called when the game starts or when spawned
void AMaterialController::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AMaterialController::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

