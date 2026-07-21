#pragma once
#include <chrono>

using namespace std;
using namespace chrono_literals;

constexpr chrono::seconds DEF_START_DELAY{5s};
constexpr chrono::milliseconds DEF_LOOP_DELAY{40ms};

constexpr const char *usage_str = 
"Usage: aclick <wait before start milliseconds> <clicks delay milliseconds>";