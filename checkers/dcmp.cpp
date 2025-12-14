#include "testlib.h"
#include "aij.h"

const double EPS = 1E-6;

int main(int argc, char *argv[])
{
    setName("compare two doubles, maximal absolute or relative error = %.10f", EPS);
    registerTestlibCmd(argc, argv);
    aij::doubleCompareComplex(ouf, ans, EPS);

    quitf(_ok, "");
}
