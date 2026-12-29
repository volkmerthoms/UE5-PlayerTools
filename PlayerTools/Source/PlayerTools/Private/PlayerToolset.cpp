#include "PlayerToolset.h"
#include "Editor.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetSystemLibrary.h"


static ACharacter* FindPlayer()
{
	ACharacter* Player = UGameplayStatics::GetPlayerCharacter(GEditor->PlayWorld, 0);
	if (!Player)
	{
		UKismetSystemLibrary::RaiseScriptError(TEXT("No player found. Start Play In Editor first."));
	}
	return Player;
}


FPlayerInfo UPlayerToolset::GetPlayerInfo()
{
	FPlayerInfo Info;
	if (ACharacter* Player = FindPlayer())
	{
		Info.SpeedKmh = Player->GetVelocity().Size() * 0.036f;

		const FVector Feet = Player->GetCharacterMovement()->GetActorFeetLocation();
		const FVector End = Feet - FVector(0.f, 0.f, 100000.f);
		FHitResult Ground;
		if (GEditor->PlayWorld->LineTraceSingleByChannel(Ground, Feet, End, ECC_Visibility))
		{
			Info.HeightMeters = Ground.Distance / 100.f;
		}
	}
	return Info;
}


void UPlayerToolset::LaunchPlayer(float HeightMeters)
{
	if (HeightMeters <= 0.f)
	{
		UKismetSystemLibrary::RaiseScriptError(TEXT("HeightMeters must be greater than 0."));
		return;
	}

	if (ACharacter* Player = FindPlayer())
	{
		const float Gravity = -Player->GetCharacterMovement()->GetGravityZ();
		const float LaunchSpeed = FMath::Sqrt(2.f * Gravity * HeightMeters * 100.f);
		Player->LaunchCharacter(FVector(0.f, 0.f, LaunchSpeed), false, true);
	}
}

