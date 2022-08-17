// an estimate to how much stats you will get per hour (taken from the old rebirth calculator so its likely unreliable)
DWORD GetStatsPerHour(WORD StatsPerAdd) {

	// best guess: the first 60 is the seconds, 2nd is to convert it to an hour, then the 4 is to take into account for *FOUR* pets, and the 693 is probably the speed of Red Orb specifically
	return (60LL * (60LL * (4LL * (StatsPerAdd * 693LL))));
}

// To do: add trails calculations

std::string CalculateRebirth(DWORD Rebirth, DWORD ModificationRebirth)
{
	AutoFileName = std::to_string(Rebirth) + "_output.txt";
	DWORD FilteredRebirth = Rebirth + 1;

	std::string HashedRebirth = Hasher::Encode(Rebirth);

	const char* Raritys[6] = {
		"Omega",
		"Unique",
		"Epic",
		"Rare",
		"Advanced",
		"Basic"
	};

	// The places in the game (an array)
	const char* Place[3] = {
		"City",
		"Magma City",
		"Snow City"
	};

	// The orbs in the game (an array)
	const char* Orbs[4] = {
		"Red Orb",
		"Yellow Orb",
		"Orange Orb",
		"Blue Orb"
	};

	// string to output the output to
	std::string Output = "";

	// Loop through the pets and calculate each one with the following loops
	for (BYTE i = 0; i < ArraySize(Raritys); i++)
	{
		// Initalize the array automatically with the pets rarity (we pass the array instead so it has a pointer to directly index the indexes and set them)
		DWORD array[50] = {};
		Levels::GetPetsArray(Raritys[i], array);

		// Loop through the Places in the game and do the calculations
		for (BYTE place = 0; place < ArraySize(Place); place++)
		{
			// Loop through the orbs and calculate the place's orb amount
			for (BYTE Orb = 0; Orb < ArraySize(Orbs); Orb++)
			{
				DWORD Xp = (Orbs::GetOrb(Place[place], Orbs[Orb]) * FilteredRebirth);
				DWORD OldXp = Xp;

				for (DWORD Multiplier = 1; Multiplier < 12250000; Multiplier++)
				{
					Xp = OldXp * Multiplier; // Multiplier is every orb you add to the xp

					// If the xp is higher then the max levels max xp then
					if (Xp > array[49])
					{
						break;
					}

					// Xp + XpModification
					DWORD ModifiedXp = 0;

					DWORD OrbsNeeded = 0;
					
					// This is to use all of the places in Xp Modification
					for (BYTE place1 = 0; place1 < ArraySize(Place); place1++)
					{
						// This is to use all the orbs in Xp Modification
						for (BYTE Orb1 = 0; Orb1 < ArraySize(Orbs); Orb1++)
						{
							// Scan the rebirth for glitching
							for (DWORD XpModification = 0; Xp + XpModification < array[49];)
							{
								ModifiedXp = Xp + XpModification;

								// Main loop to check if the Xp lines up with any levels
								for (BYTE Level = 0; Level < ArraySize(array); Level++)
								{
									// We use Levels::GetPetsLevel() because it returns the level the pet is *Glitching* at and the Level index is the level the pet is going to jump to next, if its glitching at 50 that means its corrupt
									if (ModifiedXp == array[Level] && Levels::GetPetsLevel(Multiplier, ModifiedXp, XpModification, array) < 49) // 50 because GetPetsLevel returns the value + 1
									{
										if (XpModification > 0)
										{
											Output = Output + std::to_string(Rebirth) + " Glitches at Level " + std::to_string(+Levels::GetPetsLevel(Multiplier, ModifiedXp, XpModification, array)) + " [" + Place[place1] + " " + Orbs[Orb1] + " XP MODIFICATION +" + Hasher::Encode(XpModification) + "] [Orbs Needed: " + std::to_string(OrbsNeeded) + "] " + "[+" + std::to_string(Levels::GetPetStats(ModifiedXp, Multiplier, XpModification, Level + 1, Raritys[i], array)) + "]" + " with " + Raritys[i] + " Pets's at " + Place[place] + " with " + Orbs[Orb] + " [About " + std::to_string(GetStatsPerHour(Levels::GetPetStats(ModifiedXp, Multiplier, XpModification, Level + 1, Raritys[i], array))) + " per hour] [Rebirth: " + HashedRebirth + "] \n";
											continue;
										}
										Output = Output + std::to_string(Rebirth) + " Glitches at Level " + std::to_string(+Levels::GetPetsLevel(Multiplier, Xp, 0, array)) + " [+" + std::to_string(Levels::GetPetStats(Xp, Multiplier, 0, Level + 1, Raritys[i], array)) + "]" + " with " + Raritys[i] + " Pets's at " + Place[place] + " with " + Orbs[Orb] + " [About " + std::to_string(GetStatsPerHour(Levels::GetPetStats(Xp, Multiplier, 0, Level + 1, Raritys[i], array))) + " per hour] [Rebirth: " + HashedRebirth + "] [] \n";
									}
								}

								XpModification = XpModification + (Orbs::GetOrb(Place[place1], Orbs[Orb1]) * (ModificationRebirth + 1));
								OrbsNeeded++;
							}

							OrbsNeeded = 0;
							ModifiedXp = 0;
						}
					}
				}
			}
		}
	}

	std::ofstream File(std::to_string(Rebirth) + "_output.txt");
	File.write(Output.c_str(),Output.length());
	File.close();

	return Output;
}