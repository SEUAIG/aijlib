#include "testlib.h"
#include "aij.h"

int main(int argc, char *argv[])
{
    setName("%s", "YES or NO (case insensitive)");
    registerTestlibCmd(argc, argv);

    aij::yesno(ouf, ans);

    quitf(_ok, "");
}
