#include "D3.h"
#include <iostream>
using namespace std;
D3::D3(int x1, int x2, int x3, int y1, int y2, int y3, int z)
    : D1(x1, x2, x3), D2(y1, y2, y3), d3(z) {
}

void D3::show_D3() {
    cout << "class D3:" << endl;
    show_D1();
    show_D2(); 
    cout << "D3::d3 = " << d3 << endl;
}