#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	Levels::InitalizeTrailsLevels();
	CalculateRebirth(5555, 1111, true, false, false, false, false);
	FileScanner::ScanFileForHighestStatsPerAdd(FILE_NAME, "");
	//std::cout << Hasher::Decode("KLKqGKopm7ZfR8MKopm7");
}