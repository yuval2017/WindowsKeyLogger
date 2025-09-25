// DebugDll.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
#include <windows.h>
#include <string>
#include <cstdlib>
typedef void (*MyFuncType)();
HMODULE hModule;
HHOOK hHook;
void cleanup() {
	//unhook and free dll
	if (hHook) {
		UnhookWindowsHookEx(hHook);
	}
	// Free the DLL module
	if (hModule) {
		FreeLibrary(hModule);
	}
}

int wmain(int argc, wchar_t* argv[])
{
    DWORD pid = GetCurrentProcessId();
    CHAR buff[256];
    sprintf_s(buff, "Dll loaded in process ID: %lu\n", pid);
    std::cout << buff;
    atexit(cleanup);

    hModule = LoadLibraryA("C:\\Users\\YuvalHitter\\Desktop\\KeyLogger\\WinLogger\\x64\\Debug\\WinLogger.dll");
    if (!hModule) {
        std::cout << "Failed to load DLL\n";
        return 1;
    }
    HOOKPROC keyBoardProc = (HOOKPROC)GetProcAddress(hModule, "MyWndProc");
    if (!keyBoardProc) {
        std::cout << "Failed to get function address\n";
        FreeLibrary(hModule);
        return 1;
    }
    hHook = SetWindowsHookEx(WH_KEYBOARD, keyBoardProc, hModule, 0);
    if (!hHook) {
        std::cout << "Failed to set hook\n";
        FreeLibrary(hModule);
        return 1;
    }
    
    //MSG msg;
    //while (GetMessage(&msg, NULL, 0, 0)) {
    //    TranslateMessage(&msg);
    //    DispatchMessage(&msg);
    //}
    //recive input from use to continue
    std::string UserInput;
    std::cout << "Press Enter to unhook and exit...\n";
    std::getline(std::cin, UserInput);
    cleanup();
    return 0;
}
