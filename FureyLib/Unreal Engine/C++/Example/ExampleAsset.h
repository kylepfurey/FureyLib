
#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
// Other necessary includes here
#include "ExampleAsset.generated.h"

// In header files, any other types you need pointers to should always be forward-declared, not included
class AActor;

// Data assets are like scriptable objects in Unity
// Prefer primary data asset over regular data asset
// Data assets use the U prefix (from UObject)
UCLASS()
class GAME_API UExampleAsset : public UPrimaryDataAsset
{
	// Required
	GENERATED_BODY()

private:
	// Hidden in blueprints but editable in inspector
	// Implement a getter and setter for these
	UPROPERTY(EditAnywhere, Category = "Example Asset")
	FName Name;
	UPROPERTY(EditAnywhere, Category = "Example Asset")
	TSubclassOf<AActor> ActorClass;
	UPROPERTY(EditAnywhere, Category = "Example Asset")
	int32 Value;

public:
	// Required for initialization and editor default values
	UExampleAsset();

	// No destructor needed

protected:
#if WITH_EDITOR
	// Like OnValidate() in Unity, but editor-only
	virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;
#endif

public:
	// Allows calling in blueprints
	// BlueprintPure is only for getters (no execution pins)
	UFUNCTION(BlueprintPure, Category = "Example Asset")
	const FName& GetName() const;
	UFUNCTION(BlueprintPure, Category = "Example Asset")
	TSubclassOf<AActor> GetActorClass() const;
	UFUNCTION(BlueprintPure, Category = "Example Asset")
	int32 GetValue() const;
};
