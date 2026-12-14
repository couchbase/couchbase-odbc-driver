#ifdef _WIN32
#include <windows.h>
#include <filesystem>
#include <iostream>
#include <string>
#define KEY_WOW64_32KEY         (0x0200)
#define KEY_WOW64_64KEY         (0x0100)

std::wstring fetchDriverKeyDataFromCouchbaseODBCDriverWinReg();
std::filesystem::path getLcbLogPath();
std::filesystem::path getDriverDiagLogPath();
#endif