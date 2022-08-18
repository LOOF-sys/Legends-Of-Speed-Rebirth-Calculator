// File scanner is just a specialized namespace for functions in the FileScanner.h file, This file contains functions used to scan output files
namespace FileScanner
{
	std::string PutStatTogether(QWORD Position, std::string _string)
	{
		Position = Position + 2;

		std::string Output = "";

		while (_string[Position] != ']')
		{
			Output = Output + _string[Position];
			Position++;
		}

		return Output;
	}
	// Main function to scan for the highest [+stats]
	void ScanFileForHighestStatsPerAdd(const char* FileName, const char* Mode)
	{
		std::ifstream File(FileName);

		if (!File.is_open())
		{
			std::cout << "Failed to locate file" << std::endl;
			std::system("pause");
			return;
		}

		WORD HighestStat = 0;
		WORD CurrentStat = 0;

		WORD HighestTrailStat = 0;
		WORD CurrentTrailStat = 0;

		QWORD CharPosition = 0;
		
		// if this value != ULLONG_MAX then its a trail
		QWORD IsTrail = 0;

		// lines where the highest stat string for the pets highest stats info & the trails highest stats info is located in
		std::string StoredLine = ""; // pets
		std::string TrailsStoredLine = ""; // trails

		std::string Line;
		while (std::getline(File, Line))
		{
			// find the +stats of this line
			CharPosition = Line.find("[+", 2);

			if (Mode == "All") {

				IsTrail = Line.find("Trail", strlen("Trail"));

				if (IsTrail == ULLONG_MAX)
				{
					if (CharPosition != ULLONG_MAX)
					{
						// If the stats have not been initalized, then initalize them
						if (CurrentStat == 0)
						{
							CurrentStat = std::stoi(PutStatTogether(CharPosition, Line));
							HighestStat = std::stoi(PutStatTogether(CharPosition, Line));
							StoredLine = Line;
						}

						CurrentStat = std::stoi(PutStatTogether(CharPosition, Line));

						// if the current stat is greater then the Highest Stat
						if (CurrentStat > HighestStat)
						{
							HighestStat = std::stoi(PutStatTogether(CharPosition, Line));
							StoredLine = Line;
						}
					}
				}
				else
				{
					if (CharPosition != ULLONG_MAX)
					{
						// If the stats have not been initalized, then initalize them
						if (CurrentTrailStat == 0)
						{
							CurrentTrailStat = std::stoi(PutStatTogether(CharPosition, Line));
							HighestTrailStat = std::stoi(PutStatTogether(CharPosition, Line));
							TrailsStoredLine = Line;
						}

						CurrentTrailStat = std::stoi(PutStatTogether(CharPosition, Line));

						// if the current stat is greater then the Highest Stat
						if (CurrentTrailStat > HighestTrailStat)
						{
							HighestTrailStat = std::stoi(PutStatTogether(CharPosition, Line));
							TrailsStoredLine = Line;
						}
					}
				}
			}
			else
			{
				// Blacklist listings of pet modification in the City and Snow City (they require gamepasses)
				QWORD City = Line.find("[City", strlen("[City"));
				QWORD Snow = Line.find("[Snow", strlen("[Snow"));

				IsTrail = Line.find("Trail", strlen("Trail"));

				if (IsTrail == ULLONG_MAX)
				{
					if (CharPosition != ULLONG_MAX && City == ULLONG_MAX && Snow == ULLONG_MAX)
					{
						// If the stats have not been initalized, then initalize them
						if (CurrentStat == 0)
						{
							CurrentStat = std::stoi(PutStatTogether(CharPosition, Line));
							HighestStat = std::stoi(PutStatTogether(CharPosition, Line));
							StoredLine = Line;
						}

						CurrentStat = std::stoi(PutStatTogether(CharPosition, Line));

						// if the current stat is greater then the Highest Stat
						if (CurrentStat > HighestStat)
						{
							HighestStat = std::stoi(PutStatTogether(CharPosition, Line));
							StoredLine = Line;
						}
					}
				}
				else
				{
					if (CharPosition != ULLONG_MAX && City == ULLONG_MAX && Snow == ULLONG_MAX)
					{
						// If the stats have not been initalized, then initalize them
						if (CurrentTrailStat == 0)
						{
							CurrentTrailStat = std::stoi(PutStatTogether(CharPosition, Line));
							HighestTrailStat = std::stoi(PutStatTogether(CharPosition, Line));
							TrailsStoredLine = Line;
						}

						CurrentStat = std::stoi(PutStatTogether(CharPosition, Line));

						// if the current stat is greater then the Highest Stat
						if (CurrentTrailStat > HighestTrailStat)
						{
							HighestTrailStat = std::stoi(PutStatTogether(CharPosition, Line));
							TrailsStoredLine = Line;
						}
					}
				}
			}
		}

		std::cout << "Highest Pet Stat Detected: [+" << HighestStat << "]" << std::endl;
		std::cout << StoredLine << "\n" << std::endl;

		std::cout << "Highest Trail Stat Detected: [+" << HighestTrailStat << "]" << std::endl;
		std::cout << TrailsStoredLine << std::endl;
	}
}