#include <bits/stdc++.h>
using namespace std;

class ExamResult {
private:
    double marks;
public:
    ExamResult() : marks(0.0) {}

    void setMarks(double m) {
        if (m < 0.0 || m > 100.0) {
            throw invalid_argument("Marks must be between 0 and 100.");
        }
        marks = m;
        cout << "Marks recorded: " << marks << endl;
    }
};

int main() {
    ExamResult result;
    double scores[] = {88.5, 105.0, -5.0};

    for (double s : scores) {
        try {
            result.setMarks(s);
        } catch (const invalid_argument& e) {
            cout << "Error setting mark (" << s << "): " << e.what() << endl;
        }
    }
    return 0;
}