#include <iostream>
#include "B1.h"

using namespace std;

B1::B1(int b1) : b1(b1) {}

B1::~B1() {}

void B1::show() const {
    cout << "Class B1: b1 = " << b1 << endl;
}
