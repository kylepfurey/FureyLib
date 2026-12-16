
#pragma once
#include "CoreMinimal.h"
#include "Components/SceneComponent.h"
// Other necessary includes here
#include "ExampleComponent.generated.h"

// In header files, any other types you need pointers to should always be forward-declared, not included
class UStaticMeshComponent;

// Scene components are a lot like Unity components
// Unlike actor components, they have a transform
// Scene components use the U prefix (from UObject)
UCLASS(Blueprintable, ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class GAME_API UExampleComponent : public USceneComponent
{
	// Required
	GENERATED_BODY()

private:
	// Hidden in blueprints but editable in inspector
	// Implement a getter and setter for these
	UPROPERTY(EditAnywhere, Category = "Example Component")
	UStaticMeshComponent* OtherComponent;

public:
	// Mutable variable in blueprints and editable in inspector
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Example Component")
	int32 Value;

	// Like Awake() in Unity
	// Required for initialization and editor default values
	UExampleComponent();

	// No destructor needed

protected:
	// Like Start() in Unity
	virtual void BeginPlay() override;
	// Like OnDestroy() in Unity
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
#if WITH_EDITOR
	// Like OnValidate() in Unity, but editor-only
	virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;
#endif

public:
	// Like Update() in Unity
	// Time.deltaTime is an argument!
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	// Allows calling in blueprints
	// BlueprintPure is only for getters (no execution pins)
	// Don't make virtual unless needed
	UFUNCTION(BlueprintPure, Category = "Example Component")
	UStaticMeshComponent* GetOtherComponent() const;

	// Allows calling and overriding in blueprints
	// BlueprintNativeEvent means the method is implemented in C++ with the _Implementation suffix
	// Cannot be virtual in C++ but is virtual
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Example Component")
	void SetOtherComponent(UStaticMeshComponent* InOtherComponent);
};
