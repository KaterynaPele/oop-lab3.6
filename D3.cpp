#include <iostream>
#include "D3.h"

using namespace std;

D3::D3(int b1, int b2, int d1, int d2, int d3)
    : D2(b1, b2, d1, d2), d3(d3) {}

D3::~D3() {}

void D3::show() const {
    cout << "Class D3: b1 = " << b1
        << ", b2 = " << b2
        << ", d1 = " << d1
        << ", d2 = " << d2
        << ", d3 = " << d3 << endl;
}
