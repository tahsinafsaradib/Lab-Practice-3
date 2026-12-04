#include <iostream>
using namespace std;

template <typename T>
class Counter {
private:
    static int count;
public:
    Counter() {
        ++count;
    }

    static void displayCount() {
        cout << "Objects created: " << count << endl;
    }
};

template <typename T>
int Counter<T>::count = 0;

int main() {
    Counter<int> i1, i2, i3;
    Counter<double> d1, d2;

    cout << "Counter<int> -> ";
    Counter<int>::displayCount();

    cout << "Counter<double> -> ";
    Counter<double>::displayCount();

    return 0;
}