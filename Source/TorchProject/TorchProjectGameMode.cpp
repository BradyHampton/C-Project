// Copyright Epic Games, Inc. All Rights Reserved.

#include "TorchProjectGameMode.h"
#include "TorchProjectCharacter.h"
#include "UObject/ConstructorHelpers.h"

ATorchProjectGameMode::ATorchProjectGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
