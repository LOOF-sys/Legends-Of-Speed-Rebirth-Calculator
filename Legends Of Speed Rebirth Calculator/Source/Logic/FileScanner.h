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

		QWORD CharPosition = 0;

		// line where the highest stat string it was located in is stored
		std::string StoredLine = "";

		std::string Line;
		while (std::getline(File, Line))
		{
			// find the +stats of this line
			CharPosition = Line.find("[+", 2);

			if (Mode == "All") {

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
				// Blacklist listings of pet modification in the City and Snow City (they require gamepasses)
				QWORD City = Line.find("[City", strlen("[City"));
				QWORD Snow = Line.find("[Snow", strlen("[Snow"));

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
		}

		std::cout << "Highest Stat Detected: [+" << HighestStat << "]" << std::endl;
		std::cout << StoredLine << std::endl;
	}
}