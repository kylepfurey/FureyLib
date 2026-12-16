
#include "ExampleComponent.h"
#include "Components/StaticMeshComponent.h"
// Necessary includes here
// Anything forward-declared should be included or it wont compile

UExampleComponent::UExampleComponent() : Super()
{
	PrimaryComponentTick.bCanEverTick = true; // Set to false if TickComponent() is unused

	// Set all editor default values here
	// Primitives (bool, int32, float, pointers, etc) should always be initialized
	// Structs (FVector, FRotator, etc) are optionally initialized
	OtherComponent = nullptr;
	Value = 0;

	// TODO
}

void UExampleComponent::BeginPlay()
{
	Super::BeginPlay(); // Always call base method FIRST here

	UE_LOG(LogTemp, Log, TEXT("This is how you print in C++"));

	// TODO
}

void UExampleComponent::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	// TODO

	Super::EndPlay(EndPlayReason); // Always call base method LAST here
}

#if WITH_EDITOR
void UExampleComponent::PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent)
{
	Super::PostEditChangeProperty(PropertyChangedEvent); // Always call base method FIRST here

	// TODO
}
#endif

void UExampleComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction); // Always call base method FIRST here

	// TODO
}

UStaticMeshComponent* UExampleComponent::GetOtherComponent() const
{
	return OtherComponent;
}

void UExampleComponent::SetOtherComponent_Implementation(UStaticMeshComponent* InOtherComponent)
{
	// Nullptr comparison doesn't check for destroyed objects, so this is always safer
	OtherComponent = IsValid(InOtherComponent) ? InOtherComponent : nullptr;
}
