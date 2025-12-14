#include "testlib.h"
#include "aij.h"

const double EPS = 1E-6;

int main(int argc, char *argv[])
{
    setName("compare two sequences of doubles, max absolute or relative error = %.5f", EPS);
    registerTestlibCmd(argc, argv);

    aij::doubleCompareComplexArray(ouf, ans, EPS);

    quitf(_ok, "");
}
