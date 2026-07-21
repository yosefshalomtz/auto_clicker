#include "ExitSignal.hpp"

void ExitSignalThread::loop(context *ctx)
{
    auto worker = [ctx]()
    {
        int fd = open("/dev/input/event0", O_RDONLY);
        if (fd == -1)
        {
            perror("Failed to open input device");
            exit(1);
        }

        struct input_event ev;
        while (true)
        {
            ssize_t n = read(fd, &ev, sizeof(ev));
            if (n == (ssize_t)sizeof(ev))
            {
                // Only react to key press events (not release)
                if (ev.type == EV_KEY && ev.value == 1 && ev.code == KEY_SPACE)
                {
                    break;
                }
            }
            else
            {
                fprintf(stderr, "Read error: %s\n", strerror(errno));
                break;
            }
        }

        close(fd);
        ctx->exitSignalRecived = true;
        return 0;
    };
    thread checkSignalThread(worker);
    checkSignalThread.detach();
}