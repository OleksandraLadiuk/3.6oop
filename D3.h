#include "D1.h"
#include "D2.h"
class D3 : private D1, public D2 {
    int d3;
public:
    D3(int x1, int x2, int x3, int y1, int y2, int y3, int z);
    void show_D3();
};