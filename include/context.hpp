#pragma once
#include <chrono>

#include "default.hpp"

using namespace std;
using namespace chrono_literals;

class context
{
    public:
    chrono::seconds start_delay{DEF_START_DELAY};
    chrono::milliseconds loop_delay{DEF_LOOP_DELAY};
    bool exitSignalRecived = false;
};