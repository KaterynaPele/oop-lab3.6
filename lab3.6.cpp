#include <iostream>
#include "B1.h"
#include "B2.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"
#include "D4.h"

using namespace std;

int main() {
    int b1, b2, d1, d2, d3, d4;

    cout << "Enter data for B1 object:" << endl;
    cout << "b1 = ";
    cin >> b1;
    B1 objB1(b1);

    cout << endl << "Enter data for B2 object:" << endl;
    cout << "b2 = ";
    cin >> b2;
    B2 objB2(b2);

    cout << endl << "Enter data for D1 object:" << endl;
    cout << "b1 = ";
    cin >> b1;
    cout << "b2 = ";
    cin >> b2;
    cout << "d1 = ";
    cin >> d1;
    D1 objD1(b1, b2, d1);

    cout << endl << "Enter data for D2 object:" << endl;
    cout << "b1 = ";
    cin >> b1;
    cout << "b2 = ";
    cin >> b2;
    cout << "d1 = ";
    cin >> d1;
    cout << "d2 = ";
    cin >> d2;
    D2 objD2(b1, b2, d1, d2);

    cout << endl << "Enter data for D3 object:" << endl;
    cout << "b1 = ";
    cin >> b1;
    cout << "b2 = ";
    cin >> b2;
    cout << "d1 = ";
    cin >> d1;
    cout << "d2 = ";
    cin >> d2;
    cout << "d3 = ";
    cin >> d3;
    D3 objD3(b1, b2, d1, d2, d3);

    cout << endl << "Enter data for D4 object:" << endl;
    cout << "b1 = ";
    cin >> b1;
    cout << "b2 = ";
    cin >> b2;
    cout << "d1 = ";
    cin >> d1;
    cout << "d2 = ";
    cin >> d2;
    cout << "d4 = ";
    cin >> d4;
    D4 objD4(b1, b2, d1, d2, d4);

    cout << endl << "===== Results =====" << endl;

    cout << "Size of B1: " << sizeof(objB1) << endl;
    objB1.show();
    cout << endl;

    cout << "Size of B2: " << sizeof(objB2) << endl;
    objB2.show();
    cout << endl;

    cout << "Size of D1: " << sizeof(objD1) << endl;
    objD1.show();
    cout << endl;

    cout << "Size of D2: " << sizeof(objD2) << endl;
    objD2.show();
    cout << endl;

    cout << "Size of D3: " << sizeof(objD3) << endl;
    objD3.show();
    cout << endl;

    cout << "Size of D4: " << sizeof(objD4) << endl;
    objD4.show();

    return 0;
}
