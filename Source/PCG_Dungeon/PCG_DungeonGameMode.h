// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "PCG_DungeonGameMode.generated.h"

/**
 *  Simple GameMode for a third person game
 */
UCLASS(abstract)
class APCG_DungeonGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	
	/** Constructor */
	APCG_DungeonGameMode();
};



