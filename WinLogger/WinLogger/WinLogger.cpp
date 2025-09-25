// WinLogger.cpp : Defines the exported functions for the DLL.
//

#include "pch.h"
#include "framework.h"
#include "WinLogger.h"


// This is an example of an exported variable
WINLOGGER_API int nWinLogger=0;

// This is an example of an exported function.
WINLOGGER_API int fnWinLogger(void)
{
    return 0;
}

// This is the constructor of a class that has been exported.
CWinLogger::CWinLogger()
{
    return;
}
