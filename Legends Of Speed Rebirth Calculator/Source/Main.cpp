#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	FileScanner::ScanFileForHighestStatsPerAdd("11099_output.txt");
	//CalculateRebirth(11099, 11099);
}