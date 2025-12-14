#include "testlib.h"
#include "aij.h"

int main(int argc, char *argv[])
{
    setName("compare unordered sequences of signed int%u numbers", int(8 * sizeof(long long)));

    registerTestlibCmd(argc, argv);

    aij::uncmp(ouf, ans);

    // Ensure that there is no extra data in the streams
    aij::consumeStream(ouf);
    aij::consumeStream(ans);

    quitf(_ok, "");
}
