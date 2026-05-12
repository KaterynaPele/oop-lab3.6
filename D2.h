#pragma once
#include "D1.h"

class D2 : protected D1 {
protected:
    int d2;

public:
    D2(int b1, int b2, int d1, int d2);
    ~D2();

    void show() const;
};
