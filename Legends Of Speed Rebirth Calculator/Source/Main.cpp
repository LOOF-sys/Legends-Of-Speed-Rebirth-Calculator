#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	Levels::InitalizeTrailsLevels();
	CalculateRebirth(7221, 299, true, true, true);
	FileScanner::ScanFileForHighestStatsPerAdd(FILE_NAME, "");
	//std::cout << Hasher::Decode("KLKqGKopm7ZfR8MKopm7");
}