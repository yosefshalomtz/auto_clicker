#include <iostream>
#include <chrono>
#include <thread>

#include "default.hpp"
#include "context.hpp"
#include "Util.hpp"
#include "ExitSignal.hpp"
#include "FakeInput.hpp"

using namespace std;

void printUsageAndExit()
{
    cerr << usage_str << endl;
    exit(0);
}

void noRoot()
{
    cerr << "i need root permissions!" << endl;
    printUsageAndExit();
}

void tooFewArgs()
{
    cerr << "too few arguments!" << endl;
    printUsageAndExit();
}

void invalidArg()
{
    cerr << "invalid argument!" << endl;
    printUsageAndExit();
}

void checkParams(context &ctx, int argc, char **argv)
{
    // check sudo
    if (!Util::checkSudo())
        noRoot();
    // check arguments
    if (argc < 3)
        tooFewArgs();
    string wait_time_sec = argv[1];
    string delay_time_ms = argv[2];

    int wait_time_int = 0;
    int delay_time_int = 0;

    // check if they are valid unsigned integers
    if(!Util::str2int(wait_time_sec, wait_time_int) || !Util::str2int(delay_time_ms, delay_time_int))
    {
        invalidArg();
    }

    ctx.start_delay = chrono::seconds(wait_time_int);
    ctx.loop_delay = chrono::milliseconds(delay_time_int);
}
int main(int argc, char **argv)
{
    context ctx;
    checkParams(ctx, argc, argv);

    ExitSignalThread::loop(&ctx);

    cout << "waiting " << ctx.start_delay << " before starting..." << endl;
    this_thread::sleep_for(ctx.start_delay);

    FakeInput f_input;

    while (!ctx.exitSignalRecived)
    {
        f_input.emit();
        this_thread::sleep_for(ctx.loop_delay);
    }

    return 0;
}