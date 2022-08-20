#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	Levels::InitalizeTrailsLevels();
	CalculateRebirth(11099, 11099, false, true, true, false);
	FileScanner::ScanFileForHighestStatsPerAdd(FILE_NAME, "");
	//std::cout << Hasher::Decode("KLKqGKopm7ZfR8MKopm7");
}