#include <iostream>
#include <string>
using namespace std;


template <typename T>
void displayValue(const string& label, const T& val) {
    cout << label << ": " << val << endl;
}

class Person {
protected:
    string name;
    int id;
public:
    Person(string n, int i) : name(n), id(i) {}
    virtual void displayRole() const {
        cout << "Person: " << name << " (ID: " << id << ")\n";
    }
    virtual ~Person() {}
};

class AcademicStaff : virtual public Person {
public:
    AcademicStaff(string n, int i) : Person(n, i) {}
};

class AdministrativeStaff : virtual public Person {
public:
    AdministrativeStaff(string n, int i) : Person(n, i) {}
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff {
private:
    string departmentName;
public:
    DepartmentHead(string n, int i, string dept)
        : Person(n, i), AcademicStaff(n, i), AdministrativeStaff(n, i), departmentName(dept) {}

    void displayRole() const override {
        cout << "Department Head: " << name << " (ID: " << id
             << ") leads the " << departmentName << " Department.\n";
    }
};

int main() {
    DepartmentHead head("Prof. Nadia", 302, "Computer Science");

    
    Person* staffPtr = &head;
    staffPtr->displayRole();

    
    displayValue("Department", string("Computer Science"));
    displayValue("Staff ID", 302);
    displayValue("Budget Allocation ($M)", 1.75);

    return 0;
}