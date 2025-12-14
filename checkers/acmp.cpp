#include "testlib.h"
#include "aij.h"

const double EPS = 1.5E-6;

int main(int argc, char *argv[])
{
    setName("compare two doubles, maximal absolute error = %.10f", EPS);
    registerTestlibCmd(argc, argv);

    aij::doubleCompareAbs(ouf, ans, EPS);

    quitf(_ok, "");
}
