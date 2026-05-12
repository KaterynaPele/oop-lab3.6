#include <iostream>
#include "B2.h"

using namespace std;

B2::B2(int b2) : b2(b2) {}

B2::~B2() {}

void B2::show() const {
    cout << "Class B2: b2 = " << b2 << endl;
}
