// Copyright Epic Games, Inc. All Rights Reserved.

#include "GameProject_Gam_415GameMode.h"
#include "GameProject_Gam_415Character.h"
#include "UObject/ConstructorHelpers.h"

AGameProject_Gam_415GameMode::AGameProject_Gam_415GameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPerson/Blueprints/BP_FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

}
