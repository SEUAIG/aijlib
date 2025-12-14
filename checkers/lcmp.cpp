#include "testlib.h"
#include "aij.h"

int main(int argc, char *argv[])
{
    setName("compare files as sequence of tokens in lines");
    registerTestlibCmd(argc, argv);
    aij::lcmp(ouf, ans);

    quitf(_ok, "");
}
