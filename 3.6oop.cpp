#include <iostream>
#include <Windows.h>
#include "D3.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    D3 obj(1, 2, 3, 4, 5, 6, 7);

    cout << "Розмір об'єкта D3: " << sizeof(D3) << " байт" << endl << endl;
    obj.show_D3();

    return 0;
}