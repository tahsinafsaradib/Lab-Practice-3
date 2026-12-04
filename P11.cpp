#include <iostream>
using namespace std;


template <typename T>
void swapValues(T& a, T& b) {
    cout << "[Generic Template] swapping values\n";
    T temp = a;
    a = b;
    b = temp;
}


void swapValues(int& a, int& b) {
    cout << "[Overload int] swapping integers\n";
    int temp = a;
    a = b;
    b = temp;
}


void swapValues(double& a, double& b) {
    cout << "[Overload double] swapping doubles\n";
    double temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 5, b = 15;
    swapValues(a, b);
    cout << "a = " << a << ", b = " << b << "\n\n";

    double x = 1.5, y = 4.5;
    swapValues(x, y);
    cout << "x = " << x << ", y = " << y << "\n\n";

    char c1 = 'M', c2 = 'N';
    swapValues(c1, c2);
    cout << "c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}