#include <iostream>
using namespace std;

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Before int swap: x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After int swap:  x = " << x << ", y = " << y << "\n\n";

    double d1 = 3.5, d2 = 9.2;
    cout << "Before double swap: d1 = " << d1 << ", d2 = " << d2 << endl;
    swapValues(d1, d2);
    cout << "After double swap:  d1 = " << d1 << ", d2 = " << d2 << "\n\n";

    char c1 = 'A', c2 = 'Z';
    cout << "Before char swap: c1 = " << c1 << ", c2 = " << c2 << endl;
    swapValues(c1, c2);
    cout << "After char swap:  c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}