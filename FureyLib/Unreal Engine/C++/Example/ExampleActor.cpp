
#include "ExampleActor.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/Actor.h"
// Necessary includes here
// Anything forward-declared should be included or it wont compile

AExampleActor::AExampleActor() : Super()
{
	PrimaryActorTick.bCanEverTick = true; // Set to false if Tick() is unused
	bRunConstructionScriptOnDrag = false; // Just annoying if enabled

	// CreateDefaultSubobject() spawns this component with the actor
	// This guarantees we can edit it in the inspector
	StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Static Mesh"));
	SetRootComponent(StaticMesh);

	// Set all editor default values here
	// Primitives (bool, int32, float, pointers, etc) should always be initialized
	// Structs (FVector, FRotator, etc) are optionally initialized
	OtherActor = nullptr;
	Value = 0;

	// TODO
}

void AExampleActor::BeginPlay()
{
	Super::BeginPlay(); // Always call base method FIRST here

	UE_LOG(LogTemp, Log, TEXT("This is how you log in C++"));

	// TODO
}

void AExampleActor::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	// TODO

	Super::EndPlay(EndPlayReason); // Always call base method LAST here
}

void AExampleActor::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform); // Always call base method FIRST here

	// TODO
}

void AExampleActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime); // Always call base method FIRST here

	// TODO
}

UStaticMeshComponent* AExampleActor::GetStaticMesh() const
{
	return StaticMesh;
}

AActor* AExampleActor::GetOtherActor() const
{
	return OtherActor.Get();
}

void AExampleActor::SetOtherActor_Implementation(AActor* InOtherActor)
{
	// Nullptr comparison doesn't check for destroyed objects, so this is always safer
	OtherActor = IsValid(InOtherActor) ? InOtherActor : nullptr;
}
