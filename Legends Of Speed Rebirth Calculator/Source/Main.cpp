#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	CalculateRebirth(4149, 4149);
	FileScanner::ScanFileForHighestStatsPerAdd(FILE_NAME, "All");
}