#include <iostream>
#include <windows.h>
#include <string>
#include <fstream>

#define ArraySize(array) sizeof(array) / sizeof(array[0])
typedef unsigned long long QWORD;

// for better use
std::string AutoFileName;
#define FILE_NAME AutoFileName.c_str()

#include "Protection/Hasher.h"
#include "Maps/Levels.h"
#include "Maps/Orbs.h"
#include "Logic/FileScanner.h"
#include "Logic/Calculations.h"

