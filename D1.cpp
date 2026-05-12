#include <iostream>
#include "D1.h"

using namespace std;

D1::D1(int b1, int b2, int d1) : B1(b1), B2(b2), d1(d1) {}

D1::~D1() {}

void D1::show() const {
    cout << "Class D1: b1 = " << b1
        << ", b2 = " << b2
        << ", d1 = " << d1 << endl;
}
