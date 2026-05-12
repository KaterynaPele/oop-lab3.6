#pragma once
#include "D2.h"

class D4 : public D2 {
private:
    int d4;

public:
    D4(int b1, int b2, int d1, int d2, int d4);
    ~D4();

    void show() const;
};