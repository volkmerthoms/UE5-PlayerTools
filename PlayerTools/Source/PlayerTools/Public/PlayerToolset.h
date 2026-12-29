#pragma once

#include "CoreMinimal.h"
#include "ToolsetRegistry/ToolsetDefinition.h"
#include "PlayerToolset.generated.h"

/** What the player character is doing right now. */
USTRUCT(BlueprintType)
struct FPlayerInfo
{
	GENERATED_BODY()

	UPROPERTY()
	float SpeedKmh = 0.f;

	/** Height above the ground in meters. */
	UPROPERTY()
	float HeightMeters = 0.f;
};

/** Reads and controls the player character while the game is running in the editor. */
UCLASS()
class UPlayerToolset : public UToolsetDefinition
{
	GENERATED_BODY()

public:
	/** Returns what the player character is doing right now. */
	UFUNCTION(meta = (AICallable))
	static FPlayerInfo GetPlayerInfo();

	/**
	 * Launches the player character straight up into the air.
	 * @param HeightMeters How high the character should fly, in meters. Must be greater than 0.
	 */
	UFUNCTION(meta = (AICallable))
	static void LaunchPlayer(float HeightMeters);
};