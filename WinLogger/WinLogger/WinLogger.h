// The following ifdef block is the standard way of creating macros which make exporting
// from a DLL simpler. All files within this DLL are compiled with the WINLOGGER_EXPORTS
// symbol defined on the command line. This symbol should not be defined on any project
// that uses this DLL. This way any other project whose source files include this file see
// WINLOGGER_API functions as being imported from a DLL, whereas this DLL sees symbols
// defined with this macro as being exported.
#ifdef WINLOGGER_EXPORTS
#define WINLOGGER_API __declspec(dllexport)
#else
#define WINLOGGER_API __declspec(dllimport)
#endif

// This class is exported from the dll
class WINLOGGER_API CWinLogger {
public:
	CWinLogger(void);
	
};

extern WINLOGGER_API int nWinLogger;

WINLOGGER_API int fnWinLogger(void);
