#include "testlib.h"
#include "aij.h"

int main(int argc, char *argv[])
{
    setName("compare two signed huge integers");
    registerTestlibCmd(argc, argv);

    aij::hcmp(ouf, ans);

    quitf(_ok, "");
}
