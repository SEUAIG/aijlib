#include "testlib.h"
#include "aij.h"

int main(int argc, char *argv[])
{
    setName("compare two signed int%d's", 8 * int(sizeof(int)));
    registerTestlibCmd(argc, argv);

    aij::icmp(ouf, ans);

    quitf(_ok, "");
}
