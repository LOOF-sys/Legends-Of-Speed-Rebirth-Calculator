std::string CalculateRebirth(DWORD Rebirth)
{
	DWORD FilteredRebirth = Rebirth + 1;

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
					if (Xp > 12750000)
					{
						break;
					}

					// Check to see if the XP lines up with any levels
					bool XpModifyAmount = true;
					for (DWORD XpModification = 0; XpModification < 12250000;)
					{
						for (BYTE Level = 0; Level < ArraySize(array); Level++)
						{
							// We use Levels::GetPetsLevel() because it returns the level the pet is *Glitching* at and the Level index is the level the pet is going to jump to next, if its glitching at 50 that means its corrupt
							if (Xp + XpModification == array[Level] && Levels::GetPetsLevel(Multiplier, Xp, array) != 50) // 50 because GetPetsLevel returns the value + 1
							{
								if (XpModification > 0)
								{
									Output = Output + std::to_string(Rebirth) + " Glitches at Level " + std::to_string(+Levels::GetPetsLevel(Multiplier, Xp, array)) + " [XP MODIFICATION +" + std::to_string(XpModification) + "] " + "[+" + std::to_string(Levels::GetPetStats(Xp, Multiplier, Level + 1, Raritys[i], array)) + "]" + " with " + Raritys[i] + " Pets's at " + Place[place] + " with " + Orbs[Orb] + "\n";
								}
								Output = Output + std::to_string(Rebirth) + " Glitches at Level " + std::to_string(+Levels::GetPetsLevel(Multiplier, Xp, array)) + " [+" + std::to_string(Levels::GetPetStats(Xp, Multiplier, Level + 1, Raritys[i], array)) + "]" + " with " + Raritys[i] + " Pets's at " + Place[place] + " with " + Orbs[Orb] + "\n";
							}
						}

						// The 500 steps course +Xp switches from 495 to 510 and back for everytime you win
						if (XpModifyAmount == true)
						{
							XpModification = XpModification + 510;
							XpModifyAmount = !XpModifyAmount;
						}
						else
						{
							XpModification = XpModification + 495;
							XpModifyAmount = !XpModifyAmount;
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