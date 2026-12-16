
#include "ExampleAsset.h"
#include "GameFramework/Actor.h"
// Necessary includes here
// Anything forward-declared should be included or it wont compile

UExampleAsset::UExampleAsset() : Super()
{
	// Set all editor default values here
	// Primitives (bool, int32, float, pointers, etc) should always be initialized
	// Structs (FVector, FRotator, etc) are optionally initialized
	ActorClass = nullptr;
	Value = 0;
}

#if WITH_EDITOR
void UExampleAsset::PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent)
{
	Super::PostEditChangeProperty(PropertyChangedEvent); // Always call base method FIRST here

	if (Value < 0)
		Value = 0;

	// TODO
}
#endif

const FName& UExampleAsset::GetName() const
{
	return Name;
}

TSubclassOf<AActor> UExampleAsset::GetActorClass() const
{
	return ActorClass;
}

int32 UExampleAsset::GetValue() const
{
	return Value;
}
