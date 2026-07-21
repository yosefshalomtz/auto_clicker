#include "Util.hpp"

bool Util::checkSudo()
{
    return getuid() == 0;
}

bool Util::str2int(string str, int &out)
{
    if (str.empty())
    {
        return false;
    }

    auto [ptr, ec] = std::from_chars(str.data(), str.data() + str.size(), out);

    return ec == std::errc{} && ptr == str.data() + str.size();
}