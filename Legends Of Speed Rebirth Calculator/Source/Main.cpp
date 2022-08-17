#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	//CalculateRebirth(4399, 3749);
	//FileScanner::ScanFileForHighestStatsPerAdd(FILE_NAME, "All");
	std::string Encoded = Hasher::Encode(69420);

	std::cout << Hasher::Decode(Encoded) << std::endl;
}