// Copyright Epic Games, Inc. All Rights Reserved.

#include "Subject10GameMode.h"
#include "Subject10Character.h"
#include "UObject/ConstructorHelpers.h"

ASubject10GameMode::ASubject10GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
