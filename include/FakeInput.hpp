#pragma once
#include <iostream>
#include <string>

extern "C"
{
#include <fcntl.h>
#include <unistd.h>
#include <linux/uinput.h>
#include <errno.h>
#include <string.h>
}

using namespace std;

class FakeInput
{
public:
    FakeInput();
    void emit();
    ~FakeInput();

private:
    int fd = 0;
};