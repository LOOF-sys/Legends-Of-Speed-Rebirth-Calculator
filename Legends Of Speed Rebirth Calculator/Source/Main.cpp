#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	CalculateRebirth(1749, 1749);
	FileScanner::ScanFileForHighestStatsPerAdd("1749_output.txt");
}