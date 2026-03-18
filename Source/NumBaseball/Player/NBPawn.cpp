// NBPawn.cpp


#include "Player/NBPawn.h"
#include "NumBaseball.h"


void ANBPawn::BeginPlay()
{
	Super::BeginPlay();

	FString NetRoleString = NumBaseballFunctionLibrary::GetRoleString(this);
	FString CombinedString = FString::Printf(TEXT("NBPawn::BeginPlay() %s [%s]"), *NumBaseballFunctionLibrary::GetNetModeString(this), *NetRoleString);
	NumBaseballFunctionLibrary::MyPrintString(this, CombinedString, 10.f);
}

void ANBPawn::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);

	FString NetRoleString = NumBaseballFunctionLibrary::GetRoleString(this);
	FString CombinedString = FString::Printf(TEXT("NBPawn::PossessedBy() %s [%s]"), *NumBaseballFunctionLibrary::GetNetModeString(this), *NetRoleString);
	NumBaseballFunctionLibrary::MyPrintString(this, CombinedString, 10.f);
}
