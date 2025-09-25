#pragma once
#include <windows.h>
#include <string>
class FileWriter
{
	private :
		HANDLE hFile;
	public:
		FileWriter(const std::wstring& path);
		~FileWriter();
		BOOL writeToFile(const std::string& windowName  ,const std::string& data);
};

