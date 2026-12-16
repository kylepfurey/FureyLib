
#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
// Other necessary includes here
#include "ExampleActor.generated.h"

// In header files, any other types you need pointers to should always be forward-declared, not included
class UStaticMeshComponent;
class AActor;

// Actors are like prefabs in Unity but with logic
// Actors use the A prefix
UCLASS()
class GAME_API AExampleActor : public AActor
{
	// Required
	GENERATED_BODY()

protected:
	// Read-only variable in blueprints, not editable in inspector
	// We will initialize this pointer in the constructor so the actor always spawns with this component
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Example Actor")
	UStaticMeshComponent* StaticMesh;

private:
	// Hidden in blueprints but editable in inspector
	// Implement a getter and setter for these
	UPROPERTY(EditAnywhere, Category = "Example Actor")
	TWeakObjectPtr<AActor> OtherActor;

public:
	// Mutable variable in blueprints and editable in inspector
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Example Actor")
	int32 Value;

	// Like Awake() in Unity
	// Required for initialization and editor default values
	AExampleActor();

	// No destructor needed

protected:
	// Like Start() in Unity
	virtual void BeginPlay() override;
	// Like OnDestroy() in Unity
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
	// Like OnValidate() in Unity, but runs when moved in editor and on spawn
	virtual void OnConstruction(const FTransform& Transform) override;

public:
	// Like Update() in Unity
	// Time.deltaTime is an argument!
	virtual void Tick(float DeltaTime) override;

	// Allows calling in blueprints
	// BlueprintPure is only for getters (no execution pins)
	// Don't make virtual unless needed
	UFUNCTION(BlueprintPure, Category = "Example Actor")
	UStaticMeshComponent* GetStaticMesh() const;
	UFUNCTION(BlueprintPure, Category = "Example Actor")
	AActor* GetOtherActor() const;

	// Allows calling and overriding in blueprints
	// BlueprintNativeEvent means the method is implemented in C++ with the _Implementation suffix
	// Cannot be virtual in C++ but is virtual
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Example Actor")
	void SetOtherActor(AActor* InOtherActor);
};
