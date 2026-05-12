#pragma once
#include "B1.h"
#include "B2.h"

class D1 : public B1, protected B2 {
protected:
    int d1;

public:
    D1(int b1, int b2, int d1);
    ~D1();

    void show() const;
};
