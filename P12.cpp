#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Result {
private:
    T value;
public:
    Result(T val) : value(val) {}

    void setValue(T val) {
        value = val;
    }

    T getValue() const {
        return value;
    }
};

int main() {
    Result<int> intRes(85);
    intRes.setValue(92);
    cout << "Integer Result: " << intRes.getValue() << endl;

    Result<double> gpaRes(3.65);
    gpaRes.setValue(3.88);
    cout << "GPA Result: " << gpaRes.getValue() << endl;

    Result<string> gradeRes("B+");
    gradeRes.setValue("A+");
    cout << "Grade Result: " << gradeRes.getValue() << endl;

    return 0;
}