#include <bits/stdc++.h>
using namespace std;

template <typename T, size_t N>
T secondLargest(const T (&arr)[N]) {
    if (N < 2) {
        throw runtime_error("Array must have at least two elements.");
    }

    T largest = numeric_limits<T>::lowest();
    T second = numeric_limits<T>::lowest();
    bool foundSecond = false;

    for (size_t i = 0; i < N; ++i) {
        if (arr[i] > largest) {
            if (i > 0) {
                second = largest;
                foundSecond = true;
            }
            largest = arr[i];
        } else if (arr[i] < largest) {
            if (!foundSecond || arr[i] > second) {
                second = arr[i];
                foundSecond = true;
            }
        }
    }

    if (!foundSecond) {
        throw runtime_error("No second-largest distinct element found.");
    }
    return second;
}

int main() {
    int intArr[] = {12, 45, 7, 45, 23, 9};
    double dblArr[] = {4.5, 1.2, 8.9, 8.9, 6.4};

    cout << "Second largest (int): " << secondLargest(intArr) << endl;
    cout << "Second largest (double): " << secondLargest(dblArr) << endl;
    return 0;
}