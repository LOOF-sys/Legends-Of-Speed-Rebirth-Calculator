#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	CalculateRebirth(11099, 3749);
	FileScanner::ScanFileForHighestStatsPerAdd(FILE_NAME, "All");
}