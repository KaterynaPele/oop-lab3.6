#include <iostream>
#include "D2.h"

using namespace std;

D2::D2(int b1, int b2, int d1, int d2) : D1(b1, b2, d1), d2(d2) {}

D2::~D2() {}

void D2::show() const {
    cout << "Class D2: b1 = " << b1
        << ", b2 = " << b2
        << ", d1 = " << d1
        << ", d2 = " << d2 << endl;
}
