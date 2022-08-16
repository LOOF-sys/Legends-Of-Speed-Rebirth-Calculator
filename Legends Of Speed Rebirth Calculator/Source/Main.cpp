#include "Main.h"

int main()
{
	Levels::InitalizePetsLevels();
	//CalculateRebirth(11099, 99);
	FileScanner::ScanFileForHighestStatsPerAdd("11099_output.txt","NoGamepasses");
}