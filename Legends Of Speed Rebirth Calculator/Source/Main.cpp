#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	CalculateRebirth(1799, 3749);
	FileScanner::ScanFileForHighestStatsPerAdd(FILE_NAME, "All");
	//std::cout << Hasher::Decode("to0FRto0FRZfR8MKopm7Kopm7");
}