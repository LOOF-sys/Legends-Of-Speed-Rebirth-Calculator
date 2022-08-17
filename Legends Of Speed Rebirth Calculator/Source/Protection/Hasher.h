namespace Hasher
{
	char Chars[] = {
		'1',
		'2',
		'3',
		'4',
		'5',
		'6',
		'7',
		'8',
		'9',
		'0'
	};

	const char* Encodings[] = {
		"lPP", // 0
		"jKa",
		"5tY",
		"zAF",
		"HuJ",
		"kMn",
		"gQw",
		"iEy",
		"vB1",
		"Fr4" // 9
	};

	std::string Encode(DWORD Rebirth)
	{
		std::string StringRebirth = std::to_string(Rebirth);

		std::string Encoded = "";

		// store the char in a string so we can call stoi() on it
		std::string Char = "";

		for (BYTE i = 0; i < StringRebirth.length(); i++)
		{
			Char = StringRebirth[i];
			Encoded = Encoded + Encodings[std::stoi(Char)];
		}

		return Encoded;
	}

	DWORD Decode(std::string Encoded)
	{
		std::string Decoded = "";

		// main segment (contains the encoded number)
		std::string Segment = "";

		// we use strings to represent the chars because strings can concat into a string made up of chars (const char* is alot harder to do that with)
		std::string Seg1;
		std::string Seg2;
		std::string Seg3;

		for (WORD i = 0; i < Encoded.length();)
		{
			Seg1 = Encoded[i];
			Seg2 = Encoded[i + 1];
			Seg3 = Encoded[i + 2];

			Segment = Seg1 + Seg2 + Seg3;
			
			if (Segment == "lPP")
			{
				Decoded = Decoded + "0";
			}

			if (Segment == "jKa")
			{
				Decoded = Decoded + "1";
			}

			if (Segment == "5tY")
			{
				Decoded = Decoded + "2";
			}

			if (Segment == "zAF")
			{
				Decoded = Decoded + "3";
			}

			if (Segment == "HuJ")
			{
				Decoded = Decoded + "4";
			}

			if (Segment == "kMn")
			{
				Decoded = Decoded + "5";
			}

			if (Segment == "gQw")
			{
				Decoded = Decoded + "6";
			}

			if (Segment == "iEy")
			{
				Decoded = Decoded + "7";
			}

			if (Segment == "vB1")
			{
				Decoded = Decoded + "8";
			}

			if (Segment == "Fr4")
			{
				Decoded = Decoded + "9";
			}

			i = i + 3;
		}

		std::cout << Decoded << std::endl;

		return std::stoi(Decoded);
	}
}