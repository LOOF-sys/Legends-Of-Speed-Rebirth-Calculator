namespace Levels
{
	// Difference between "Total" and Normal, Each level has its own xp and thats what Normal contains, Total contains the Xp from the last level added to its XP
	DWORD UniquePetLevelsXp[50] = {};
	DWORD UniquePetTotalLevelsXp[50] = {};

	DWORD OmegaPetLevelsXp[50] = {};
	DWORD OmegaPetTotalLevelsXp[50] = {};

	DWORD EpicPetLevelsXp[50] = {};
	DWORD EpicPetTotalLevelsXp[50] = {};

	DWORD RarePetLevelsXp[50] = {};
	DWORD RarePetTotalLevelsXp[50] = {};

	DWORD AdvancedPetLevelsXp[50] = {};
	DWORD AdvancedPetTotalLevelsXp[50] = {};

	DWORD BasicPetLevelsXp[50] = {};
	DWORD BasicPetTotalLevelsXp[50] = {};

	// Trails (follow the same Total vs Normal notation as Pets)
	DWORD UniqueTrailsLevelXp[100] = {};
	DWORD UniqueTrailsTotalLevelsXp[100] = {};

	DWORD EpicTrailsLevelsXp[100] = {};
	DWORD EpicTrailsTotalLevelsXp[100] = {};

	DWORD RareTrailsLevelsXp[100] = {};
	DWORD RareTrailsTotalLevelsXp[100] = {};

	DWORD AdvancedTrailsLevelsXp[100] = {};
	DWORD AdvancedTrailsTotalLevelsXp[100] = {};

	DWORD BasicTrailsLevelsXp[100] = {};
	DWORD BasicTrailsTotalLevelsXp[100] = {};

	namespace PetBaseMaxLevelXpValues
	{
		WORD Omega = 10000;
		WORD Unique = 5000;
		WORD Epic = 4000;
		WORD Rare = 3000;
		WORD Advanced = 2000;
		WORD Basic = 1000;
	}

	namespace TrailBaseMaxLevelXpValues
	{
		WORD Unique = 10000;
		WORD Epic = 8000;
		WORD Rare = 6000;
		WORD Advanced = 4000;
		WORD Basic = 2000;
	}

	namespace PetsBaseAddStatsPerLevel
	{
		BYTE Omega = 7;
		BYTE Unique = 6;
		BYTE Epic = 5;
		BYTE Rare = 4;
		BYTE Advanced = 3;
		BYTE Basic = 1;
	}

	BYTE GetPetsAddPerLevel(const char* Rarity)
	{
		if (Rarity == "Omega")
		{
			return PetsBaseAddStatsPerLevel::Omega;
		}

		if (Rarity == "Unique")
		{
			return PetsBaseAddStatsPerLevel::Unique;
		}

		if (Rarity == "Epic")
		{
			return PetsBaseAddStatsPerLevel::Epic;
		}

		if (Rarity == "Rare")
		{
			return PetsBaseAddStatsPerLevel::Rare;
		}

		if (Rarity == "Advanced")
		{
			return PetsBaseAddStatsPerLevel::Advanced;
		}

		if (Rarity == "Basic")
		{
			return PetsBaseAddStatsPerLevel::Basic;
		}

		if (Rarity == "Unique Trail")
		{
			return PetsBaseAddStatsPerLevel::Unique;
		}

		if (Rarity == "Epic Trail")
		{
			return PetsBaseAddStatsPerLevel::Epic;
		}

		if (Rarity == "Rare Trail")
		{
			return PetsBaseAddStatsPerLevel::Rare;
		}

		if (Rarity == "Advanced Trail")
		{
			return PetsBaseAddStatsPerLevel::Advanced;
		}

		if (Rarity == "Basic Trail")
		{
			return PetsBaseAddStatsPerLevel::Basic;
		}
	}

	// can also get trail arrays (follow the rarity with the string "Trail" with a space, example: Unique Trail
	void GetPetsArray(const char* ArrayName, DWORD array[50])
	{
		if (ArrayName == "Omega")
		{
			for (DWORD i = 0; i < ArraySize(OmegaPetTotalLevelsXp); i++)
			{
				array[i] = OmegaPetTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Unique")
		{
			for (DWORD i = 0; i < ArraySize(UniquePetTotalLevelsXp); i++)
			{
				array[i] = UniquePetTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Epic")
		{
			for (DWORD i = 0; i < ArraySize(EpicPetTotalLevelsXp); i++)
			{
				array[i] = EpicPetTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Rare")
		{
			for (DWORD i = 0; i < ArraySize(RarePetTotalLevelsXp); i++)
			{
				array[i] = RarePetTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Advanced")
		{
			for (DWORD i = 0; i < ArraySize(AdvancedPetTotalLevelsXp); i++)
			{
				array[i] = AdvancedPetTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Basic")
		{
			for (DWORD i = 0; i < ArraySize(BasicPetTotalLevelsXp); i++)
			{
				array[i] = BasicPetTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Unique Trail")
		{
			for (DWORD i = 0; i < ArraySize(UniqueTrailsTotalLevelsXp); i++)
			{
				array[i] = UniqueTrailsTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Epic Trail")
		{
			for (DWORD i = 0; i < ArraySize(EpicTrailsTotalLevelsXp); i++)
			{
				array[i] = EpicTrailsTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Rare Trail")
		{
			for (DWORD i = 0; i < ArraySize(RareTrailsTotalLevelsXp); i++)
			{
				array[i] = RareTrailsTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Advanced Trail")
		{
			for (DWORD i = 0; i < ArraySize(AdvancedTrailsTotalLevelsXp); i++)
			{
				array[i] = AdvancedTrailsTotalLevelsXp[i];
			}
			return;
		}

		if (ArrayName == "Basic Trail")
		{
			for (DWORD i = 0; i < ArraySize(BasicTrailsTotalLevelsXp); i++)
			{
				array[i] = BasicTrailsTotalLevelsXp[i];
			}
			return;
		}
	}

	// can also get the Level from Trails
	BYTE GetPetsLevel(DWORD Multiplier, QWORD Xp, QWORD XpModification, PDWORD array, BYTE ArraySize)
	{
		// If it glitches instantly
		if (Multiplier == 1 && XpModification == 0)
		{
			return 1;
		}

		Xp = Xp / Multiplier; // This works because everytime we add +1 to LevelIndex (in the main function where the math is happening) thats how many times were multiplying Xp, we can reverse it by simple division
		Xp = Xp * (Multiplier - 1); // This works because this is the level BEFORE the pet glitches so this is the level the pet will be at since when the pet glitches at a level (it gets stuck at the level its at trying to jump from)
	
		BYTE Level = 1;

		// Default array size is 50
		for (BYTE i = 0; i < ArraySize; i++)
		{
			if (Xp >= array[i] && i < ArraySize)
			{
				Level++;
			}
		}

		if (XpModification > 0)
		{
			for (BYTE i = Level - 1; i < ArraySize; i++)
			{
				if (XpModification >= array[i] && i < ArraySize)
				{
					Level++;
				}
			}
		}

		return Level;
	}

	WORD GetPetStats(QWORD Xp, DWORD Multiplier, QWORD XpModification, BYTE GlitchingLevel, const char* Rarity, PDWORD array, BYTE ArraySize)
	{
		BYTE Level = GetPetsLevel(Multiplier, Xp, XpModification, array, ArraySize);

		// Get the base stats (minimum, example: +7)
		BYTE StatsPerAdd = GetPetsAddPerLevel(Rarity);

		// Stats for the current level the pets at (example: +56)
		WORD StatsPerLevel = StatsPerAdd;

		// Loop to check the difference (subtraction fails when it comes to 1-1)
		for (Level; Level < GlitchingLevel; Level++)
		{
			StatsPerLevel = StatsPerLevel + StatsPerAdd;
		}

		return StatsPerLevel;
	}

	void InitalizePetsLevels()
	{
		// Omega's
		for (BYTE i = 0; i < ArraySize(OmegaPetLevelsXp); i++)
		{
			OmegaPetLevelsXp[i] = PetBaseMaxLevelXpValues::Omega * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				OmegaPetTotalLevelsXp[i] = PetBaseMaxLevelXpValues::Omega;
				continue;
			}

			DWORD Xp = (i + 1) * PetBaseMaxLevelXpValues::Omega;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + OmegaPetLevelsXp[I];
			}

			OmegaPetTotalLevelsXp[i] = Xp;
		}

		// Uniques's
		for (BYTE i = 0; i < ArraySize(UniquePetLevelsXp); i++)
		{
			UniquePetLevelsXp[i] = PetBaseMaxLevelXpValues::Unique * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				UniquePetTotalLevelsXp[i] = PetBaseMaxLevelXpValues::Unique;
				continue;
			}

			DWORD Xp = (i + 1) * PetBaseMaxLevelXpValues::Unique;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + UniquePetLevelsXp[I];
			}

			UniquePetTotalLevelsXp[i] = Xp;
		}

		// Epics's
		for (BYTE i = 0; i < ArraySize(EpicPetLevelsXp); i++)
		{
			EpicPetLevelsXp[i] = PetBaseMaxLevelXpValues::Epic * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				EpicPetTotalLevelsXp[i] = PetBaseMaxLevelXpValues::Epic;
				continue;
			}

			DWORD Xp = (i + 1) * PetBaseMaxLevelXpValues::Epic;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + EpicPetLevelsXp[I];
			}

			EpicPetTotalLevelsXp[i] = Xp;
		}

		// Rare's
		for (BYTE i = 0; i < ArraySize(RarePetLevelsXp); i++)
		{
			RarePetLevelsXp[i] = PetBaseMaxLevelXpValues::Rare * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				RarePetLevelsXp[i] = PetBaseMaxLevelXpValues::Rare;
				continue;
			}

			DWORD Xp = (i + 1) * PetBaseMaxLevelXpValues::Rare;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + RarePetLevelsXp[I];
			}

			RarePetTotalLevelsXp[i] = Xp;
		}

		// Advanced
		for (BYTE i = 0; i < ArraySize(AdvancedPetLevelsXp); i++)
		{
			AdvancedPetLevelsXp[i] = PetBaseMaxLevelXpValues::Advanced * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				AdvancedPetLevelsXp[i] = PetBaseMaxLevelXpValues::Advanced;
				continue;
			}

			DWORD Xp = (i + 1) * PetBaseMaxLevelXpValues::Advanced;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + AdvancedPetLevelsXp[I];
			}

			AdvancedPetTotalLevelsXp[i] = Xp;
		}

		// Basic
		for (BYTE i = 0; i < ArraySize(BasicPetLevelsXp); i++)
		{
			BasicPetLevelsXp[i] = PetBaseMaxLevelXpValues::Basic * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				BasicPetLevelsXp[i] = PetBaseMaxLevelXpValues::Basic;
				continue;
			}

			DWORD Xp = (i + 1) * PetBaseMaxLevelXpValues::Basic;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + BasicPetLevelsXp[I];
			}

			BasicPetTotalLevelsXp[i] = Xp;
		}
	}

	void InitalizeTrailsLevels()
	{
		// Uniques's
		for (BYTE i = 0; i < ArraySize(UniqueTrailsLevelXp); i++)
		{
			UniqueTrailsLevelXp[i] = TrailBaseMaxLevelXpValues::Unique * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				UniqueTrailsTotalLevelsXp[i] = TrailBaseMaxLevelXpValues::Unique;
				continue;
			}

			DWORD Xp = (i + 1) * TrailBaseMaxLevelXpValues::Unique;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + UniqueTrailsLevelXp[I];
			}

			UniqueTrailsTotalLevelsXp[i] = Xp;
		}

		// Epics's
		for (BYTE i = 0; i < ArraySize(EpicTrailsLevelsXp); i++)
		{
			EpicTrailsLevelsXp[i] = TrailBaseMaxLevelXpValues::Epic * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				EpicTrailsTotalLevelsXp[i] = TrailBaseMaxLevelXpValues::Epic;
				continue;
			}

			DWORD Xp = (i + 1) * TrailBaseMaxLevelXpValues::Epic;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + EpicTrailsLevelsXp[I];
			}

			EpicTrailsTotalLevelsXp[i] = Xp;
		}

		// Rare's
		for (BYTE i = 0; i < ArraySize(RareTrailsLevelsXp); i++)
		{
			RareTrailsLevelsXp[i] = TrailBaseMaxLevelXpValues::Rare * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				RareTrailsLevelsXp[i] = TrailBaseMaxLevelXpValues::Rare;
				continue;
			}

			DWORD Xp = (i + 1) * TrailBaseMaxLevelXpValues::Rare;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + RareTrailsLevelsXp[I];
			}

			RareTrailsTotalLevelsXp[i] = Xp;
		}

		// Advanced
		for (BYTE i = 0; i < ArraySize(AdvancedTrailsLevelsXp); i++)
		{
			AdvancedTrailsLevelsXp[i] = TrailBaseMaxLevelXpValues::Advanced * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				AdvancedTrailsLevelsXp[i] = TrailBaseMaxLevelXpValues::Advanced;
				continue;
			}

			DWORD Xp = (i + 1) * TrailBaseMaxLevelXpValues::Advanced;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + AdvancedTrailsLevelsXp[I];
			}

			AdvancedTrailsTotalLevelsXp[i] = Xp;
		}

		// Basic
		for (BYTE i = 0; i < ArraySize(BasicTrailsLevelsXp); i++)
		{
			BasicTrailsLevelsXp[i] = TrailBaseMaxLevelXpValues::Basic * (i + 1); // Add 1 to i because i is the index and add 1 to it and it matches the level

			if (i == 0) // if its level 1
			{
				BasicTrailsLevelsXp[i] = TrailBaseMaxLevelXpValues::Basic;
				continue;
			}

			DWORD Xp = (i + 1) * TrailBaseMaxLevelXpValues::Basic;

			for (BYTE I = 0; I < i; I++)
			{
				Xp = Xp + BasicTrailsLevelsXp[I];
			}

			BasicTrailsTotalLevelsXp[i] = Xp;
		}
	}
}