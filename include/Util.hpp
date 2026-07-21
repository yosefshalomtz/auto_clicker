#pragma once
#include <string>
#include <string_view>
#include <charconv>
#include <cstdint>
extern "C"
{
#include <unistd.h>
}

using namespace std;

class Util
{
public:
    static bool checkSudo();
    static bool str2int(string str, int& out);
};