#include "testlib.h"
#include "aij.h"

int main(int argc, char *argv[])
{
    setName("compare files as sequence of lines");
    registerTestlibCmd(argc, argv);

    aij::fcmp(ouf, ans);

    quitf(_ok, "");
}
