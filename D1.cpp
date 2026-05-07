#include "D1.h"
#include <iostream>
using namespace std;
D1::D1(int x, int y, int z) : B1(x), B2(y), d1(z) {}
void D1::show_D1() {
    cout << "class D1:" << endl;
    show_B1(); 
    show_B2();
    cout << "D1::d1 = " << d1 << endl;
}