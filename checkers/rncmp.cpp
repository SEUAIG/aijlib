#include "testlib.h"
#include "aij.h"

const double EPS = 1.5E-5;

int main(int argc, char *argv[])
{
    setName("compare two sequences of doubles, max absolute or relative error = %.5f", EPS);
    registerTestlibCmd(argc, argv);

    aij::doubleCompareAbsArray(ouf, ans, EPS);

    quitf(_ok, "");
}
