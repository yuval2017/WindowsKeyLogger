#include "pch.h"
#include "FileWriter.h"

FileWriter::FileWriter(const std::wstring& path)
{
	//check if the path is valid
	this->hFile = CreateFileW(
		path.c_str(),
		GENERIC_WRITE,
		FILE_SHARE_READ,
		NULL,
		CREATE_ALWAYS,
		FILE_ATTRIBUTE_NORMAL,
		NULL
	);
	if (this->hFile == INVALID_HANDLE_VALUE) {
		//handle error
		DWORD err = GetLastError();
		OutputDebugStringA("CreateFileW failed\n");
	}
}

FileWriter::~FileWriter()
{
}

BOOL FileWriter::writeToFile(const std::string& windowName, const std::string& data)
{
	return false;
}
