#pragma once
#include <thread>
#include <cstring>

extern "C"
{
#include <unistd.h>
#include <fcntl.h>
#include <linux/uinput.h>
#include <errno.h>
}

#include "context.hpp"

using namespace std;

class ExitSignalThread
{
    public:
    static void loop(context *ctx);
};