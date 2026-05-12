#include <iostream>
#include "D4.h"

using namespace std;

D4::D4(int b1, int b2, int d1, int d2, int d4)
    : D2(b1, b2, d1, d2), d4(d4) {}

D4::~D4() {}

void D4::show() const {
    cout << "Class D4: b1 = " << b1
        << ", b2 = " << b2
        << ", d1 = " << d1
        << ", d2 = " << d2
        << ", d4 = " << d4 << endl;
}
