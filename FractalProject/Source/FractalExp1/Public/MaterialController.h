// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MaterialController.generated.h"
UENUM(BlueprintType)
enum class EColourPresets : uint8
{
	Preset1 UMETA(DisplayName = "Blackbody"),
	Preset2 UMETA(DisplayName = "Black to Orange"),
	Preset3 UMETA(DisplayName = "Cividis"),
	Preset4 UMETA(DisplayName = "Greyscale"),
	Preset5 UMETA(DisplayName = "Infa-Red"),
	Preset6 UMETA(DisplayName = "Inferno"),
	Preset7 UMETA(DisplayName = "Magma"),
	Preset8 UMETA(DisplayName = "Plasma"),
	Preset9 UMETA(DisplayName = "Sand"),
	Preset10 UMETA(DisplayName = "Twilight"),
	Preset11 UMETA(DisplayName = "Twilight (Shifted)"),
	Preset12 UMETA(DisplayName = "Two-Tone"),
	Preset13 UMETA(DisplayName = "Virdis"),
	Preset14 UMETA(DisplayName = "White to Red"),
	Preset15 UMETA(DisplayName = "Whitewater")
};


UCLASS()
class FRACTALEXP1_API AMaterialController : public AActor
{
	GENERATED_BODY()
	
public:	



	/// BOOLEAN SETTINGS

	AMaterialController();
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls")
	bool bUseCustomColours = false;

	//UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Settings")
	//EColourPresets ColourPresets;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours",
			EditConditionHides, ClampMin = "1.0", ClampMax = "5.0"))
	float NumberOfColours;

	/// WEIGHTING SETTINGS
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours",
			EditConditionHides, ClampMin = "0.0", ClampMax = "1.0"))
	float Colour1Weighting;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours && NumberOfColours >= 2",
			EditConditionHides, ClampMin = "0.0", ClampMax = "1.0"))
	float Colour2Weighting;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours && NumberOfColours >= 3",
			EditConditionHides, ClampMin = "0.0", ClampMax = "1.0"))
	float Colour3Weighting;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours && NumberOfColours >= 4",
			EditConditionHides, ClampMin = "0.0", ClampMax = "1.0"))
	float Colour4Weighting;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours && NumberOfColours >= 5",
			EditConditionHides, ClampMin = "0.0", ClampMax = "1.0"))
	float Colour5Weighting;

	/// COLOUR SETTINGS
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours",
			EditConditionHides))
	FLinearColor Colour1;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours && NumberOfColours >= 2",
			EditConditionHides))
	FLinearColor Colour2;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours && NumberOfColours >= 3",
			EditConditionHides))
	FLinearColor Colour3;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours && NumberOfColours >= 4",
			EditConditionHides))
	FLinearColor Colour4;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "bUseCustomColours && NumberOfColours >= 5",
			EditConditionHides))
	FLinearColor Colour5;

	/// PRESET OPTIONS
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colour Controls",
		meta = (EditCondition = "!bUseCustomColours",
			EditConditionHides))
	EColourPresets ColourPresets;


	
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;


private: 
	

};


