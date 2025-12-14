#include "testlib.h"
#include "aij.h"

int main(int argc, char *argv[])
{
    setName("compare ordered sequences of signed int%d numbers", 8 * int(sizeof(long long)));

    registerTestlibCmd(argc, argv);
    aij::ncmp(ouf, ans);
    aij::consumeStream(ouf);
    aij::consumeStream(ans);

    quitf(_ok, "");
}
