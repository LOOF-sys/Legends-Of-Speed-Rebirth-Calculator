// an estimate to how much stats you will get per hour (taken from the old rebirth calculator so its likely unreliable)
DWORD GetStatsPerHour(WORD StatsPerAdd) {

	// best guess: the first 60 is the seconds, 2nd is to convert it to an hour, then the 4 is to take into account for *FOUR* pets, and the 693 is probably the speed of Red Orb specifically
	return (60LL * (60LL * (4LL * (StatsPerAdd * 693LL))));
}

std::string CalculateRebirth(DWORD Rebirth, DWORD ModificationRebirth, bool MoreXpModResults = false, bool MagmaCityXpModsOnly = false, bool MagmaCityOnly = false, bool Trails = false, bool TrailsOnly = false)
{
	AutoFileName = std::to_string(Rebirth) + "_output.txt";
	DWORD FilteredRebirth = Rebirth + 1;

	std::string HashedRebirth = Hasher::Encode(ModificationRebirth);

	const char* Raritys[12] = {
		"Omega",
		"Unique",
		"Epic",
		"Rare",
		"Advanced",
		"Basic",
		"Unique Trail",
		"Epic Trail",
		"Rare Trail",
		"Advanced Trail",
		"Basic Trail"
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
	for (BYTE i = (!TrailsOnly ? 0 : 6); i < ArraySize(Raritys); i++)
	{
		if (Trails == false && i > 5)
		{
			break;
		}

		std::cout << +i << std::endl;

		// The size of the levels array (this so we can do trails in the same loop)
		BYTE Allocation = 50;
		if (i > 5)
		{
			Allocation = 100;
		}

		PDWORD array = new DWORD[Allocation];

		// Initalize the array automatically with the pets/trails rarity (we pass the array instead so it has a pointer to directly index the indexes and set them)
		Levels::GetPetsArray(Raritys[i], array);

		QWORD AddXp = 0;

		// Loop through the Places in the game and do the calculations
		for (BYTE place = 0; place < ArraySize(Place); place++)
		{
			// if the user wants just magma city glitching to be outputted, then this value is set to true
			if (MagmaCityOnly == true)
			{
				// if we already did Magma City then skip the rest
				if (--place == 1)
				{
					break;
				}

				// if its just starting then set it to Magma City
				place = 1;
			}

			// Loop through the orbs and calculate the place's orb amount
			for (BYTE Orb = 0; Orb < ArraySize(Orbs); Orb++)
			{
				QWORD Xp = Orbs::GetOrb(Place[place], Orbs[Orb]) * FilteredRebirth;
				QWORD OldXp = Xp;

				for (DWORD Multiplier = 1; Multiplier < 12250000; Multiplier++)
				{
					Xp = OldXp * Multiplier; // Multiplier is every orb you add to the xp

					// If the xp is higher then the max levels max xp then
					if (Xp > array[Allocation - 1])
					{
						break;
					}

					// Xp + XpModification
					QWORD ModifiedXp = 0;

					DWORD OrbsNeeded = 0;
					
					// This is to use all of the places in Xp Modification
					for (BYTE place1 = 0; place1 < ArraySize(Place); place1++)
					{
						if (MagmaCityXpModsOnly == true)
						{
							// if we already did Magma City then skip the rest
							if (--place1 == 1)
							{
								break;
							}

							// if its just starting then set it to Magma City
							place1 = 1;
						}

						bool FirstIteration = true;
						for (BYTE Orb2 = 0; Orb2 < ArraySize(Orbs); Orb2++)
						{
							AddXp = 0;
							if (MoreXpModResults == true && !FirstIteration)
							{
								AddXp = Orbs::GetOrb(Place[place1], Orbs[Orb2]) * (ModificationRebirth + 1);
							}

							// This is to use all the orbs in Xp Modification
							for (BYTE Orb1 = 0; Orb1 < ArraySize(Orbs); Orb1++)
							{
								// Scan the rebirth for glitching (Allocation - 1 is the max level because indexs start at 0 so 49 is level 50)
								for (QWORD XpModification = 0; Xp + XpModification < array[Allocation - 1];)
								{
									XpModification = XpModification + ((!FirstIteration && MoreXpModResults == true) ? AddXp : 0);
									ModifiedXp = Xp + XpModification;

									// Main loop to check if the Xp lines up with any levels
									for (BYTE Level = 0; Level < Allocation; Level++)
									{
										// We use Levels::GetPetsLevel() because it returns the level the pet is *Glitching* at and the Level index is the level the pet is going to jump to next, if its glitching at 50 that means its corrupt
										if (ModifiedXp == array[Level] && Levels::GetPetsLevel(Multiplier, ModifiedXp, XpModification, array, Allocation) < (Allocation - 1)) // 49/99 because GetPetsLevel returns the value + 1
										{
											// if Different starting orb xp modification is being checked
											if (!FirstIteration && MoreXpModResults == true)
											{
												Output = Output + std::to_string(Rebirth) + " Glitches at Level " + std::to_string(+Levels::GetPetsLevel(Multiplier, ModifiedXp, XpModification, array, Allocation)) + " [START: " + Place[place1] + " " + Orbs[Orb2] + " | " + Place[place1] + " " + Orbs[Orb1] + " XP MODIFICATION +" + Hasher::Encode(XpModification) + "] [Orbs Needed: " + std::to_string(OrbsNeeded) + "] " + "[+" + std::to_string(Levels::GetPetStats(ModifiedXp, Multiplier, XpModification, Level + 1, Raritys[i], array, Allocation)) + "]" + " with " + Raritys[i] + " Pets's at " + Place[place] + " with " + Orbs[Orb] + " [About " + std::to_string(GetStatsPerHour(Levels::GetPetStats(ModifiedXp, Multiplier, XpModification, Level + 1, Raritys[i], array, Allocation))) + " per hour] [Rebirth: " + HashedRebirth + "] \n";

												continue;
											}

											// if Xp Modification is now being checked
											if (XpModification > 0)
											{
												Output = Output + std::to_string(Rebirth) + " Glitches at Level " + std::to_string(+Levels::GetPetsLevel(Multiplier, ModifiedXp, XpModification, array, Allocation)) + " [" + Place[place1] + " " + Orbs[Orb1] + " XP MODIFICATION +" + Hasher::Encode(XpModification) + "] [Orbs Needed: " + std::to_string(OrbsNeeded) + "] " + "[+" + std::to_string(Levels::GetPetStats(ModifiedXp, Multiplier, XpModification, Level + 1, Raritys[i], array, Allocation)) + "]" + " with " + Raritys[i] + " Pets's at " + Place[place] + " with " + Orbs[Orb] + " [About " + std::to_string(GetStatsPerHour(Levels::GetPetStats(ModifiedXp, Multiplier, XpModification, Level + 1, Raritys[i], array, Allocation))) + " per hour] [Rebirth: " + HashedRebirth + "] \n";

												continue;
											}

											// if its just normal calculation
											Output = Output + std::to_string(Rebirth) + " Glitches at Level " + std::to_string(+Levels::GetPetsLevel(Multiplier, Xp, 0, array, Allocation)) + " [+" + std::to_string(Levels::GetPetStats(Xp, Multiplier, 0, Level + 1, Raritys[i], array, Allocation)) + "]" + " with " + Raritys[i] + ((i > 5) ? " Trails's at " : " Pets's at ") + Place[place] + " with " + Orbs[Orb] + " [About " + std::to_string(GetStatsPerHour(Levels::GetPetStats(Xp, Multiplier, 0, Level + 1, Raritys[i], array, Allocation))) + " per hour] [] \n";
										}
									}

									XpModification = XpModification + (Orbs::GetOrb(Place[place1], Orbs[Orb1]) * (ModificationRebirth + 1));
									OrbsNeeded++;
								}

								OrbsNeeded = 0;
								ModifiedXp = 0;
							}

							if (!MoreXpModResults)
							{
								break;
							}

							if (FirstIteration == true)
							{
								FirstIteration = false;
								Orb2--;
							}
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