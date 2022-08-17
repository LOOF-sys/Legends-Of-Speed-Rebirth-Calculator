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
		"ZfR8M", // 0
		"to0FR",
		"rnplU",
		"vcwRz",
		"5bZMJ",
		"KLKqG",
		"ToXzR",
		"ysdFQ",
		"QV4AG",
		"Kopm7" // 9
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
		std::string Seg4;
		std::string Seg5;

		for (WORD i = 0; i < Encoded.length();)
		{
			// place the right char into all of the string classes
			Seg1 = Encoded[i];
			Seg2 = Encoded[i + 1];
			Seg3 = Encoded[i + 2];
			Seg4 = Encoded[i + 3];
			Seg5 = Encoded[i + 4];

			// form a string from all the chars
			Segment = Seg1 + Seg2 + Seg3 + Seg4 + Seg5;
			
			if (Segment == Encodings[0])
			{
				Decoded = Decoded + "0";
			}

			if (Segment == Encodings[1])
			{
				Decoded = Decoded + "1";
			}

			if (Segment == Encodings[2])
			{
				Decoded = Decoded + "2";
			}

			if (Segment == Encodings[3])
			{
				Decoded = Decoded + "3";
			}

			if (Segment == Encodings[4])
			{
				Decoded = Decoded + "4";
			}

			if (Segment == Encodings[5])
			{
				Decoded = Decoded + "5";
			}

			if (Segment == Encodings[6])
			{
				Decoded = Decoded + "6";
			}

			if (Segment == Encodings[7])
			{
				Decoded = Decoded + "7";
			}

			if (Segment == Encodings[8])
			{
				Decoded = Decoded + "8";
			}

			if (Segment == Encodings[9])
			{
				Decoded = Decoded + "9";
			}

			i = i + 5;
		}

		std::cout << Decoded << std::endl;

		return std::stoi(Decoded);
	}
}