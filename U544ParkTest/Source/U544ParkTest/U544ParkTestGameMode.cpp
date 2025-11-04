// Copyright Epic Games, Inc. All Rights Reserved.

#include "U544ParkTestGameMode.h"
#include "U544ParkTestCharacter.h"
#include "UObject/ConstructorHelpers.h"

AU544ParkTestGameMode::AU544ParkTestGameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPerson/Blueprints/BP_FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

}
