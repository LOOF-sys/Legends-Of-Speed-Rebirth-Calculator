namespace Orbs
{
	namespace CityOrbs
	{
		WORD RedOrb = 20;
		WORD YellowOrb = 15;
		WORD OrangeOrb = 10;
		WORD BlueOrb = 5;
	};

	namespace SnowCityOrbs
	{
		WORD RedOrb = 40;
		WORD YellowOrb = 30;
		WORD OrangeOrb = 20;
		WORD BlueOrb = 10;
	};

	namespace MagmaCityOrbs
	{
		WORD RedOrb = 60;
		WORD YellowOrb = 45;
		WORD OrangeOrb = 30;
		WORD BlueOrb = 15;
	};

	WORD GetOrb(const char* Place, const char* Orb)
	{
		// City orbs
		if (Place == "City")
		{
			if (Orb == "Red Orb")
			{
				return CityOrbs::RedOrb;
			}

			if (Orb == "Yellow Orb")
			{
				return CityOrbs::YellowOrb;
			}

			if (Orb == "Orange Orb")
			{
				return CityOrbs::OrangeOrb;
			}

			if (Orb == "Blue Orb")
			{
				return CityOrbs::BlueOrb;
			}
		}

		// Snow city orbs
		if (Place == "Snow City")
		{
			if (Orb == "Red Orb")
			{
				return SnowCityOrbs::RedOrb;
			}

			if (Orb == "Yellow Orb")
			{
				return SnowCityOrbs::YellowOrb;
			}

			if (Orb == "Orange Orb")
			{
				return SnowCityOrbs::OrangeOrb;
			}

			if (Orb == "Blue Orb")
			{
				return SnowCityOrbs::BlueOrb;
			}
		}

		// Magma City orbs
		if (Place == "Magma City")
		{
			if (Orb == "Red Orb")
			{
				return MagmaCityOrbs::RedOrb;
			}

			if (Orb == "Yellow Orb")
			{
				return MagmaCityOrbs::YellowOrb;
			}

			if (Orb == "Orange Orb")
			{
				return MagmaCityOrbs::OrangeOrb;
			}

			if (Orb == "Blue Orb")
			{
				return MagmaCityOrbs::BlueOrb;
			}
		}
	}
}