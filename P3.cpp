#include <iostream>
#include <string>
using namespace std;

namespace AmbiguousRole {
    class HospitalMember {
    public:
        string name;
        HospitalMember(string n) : name(n) {}
    };
    class Doctor : public HospitalMember {
    public:
        Doctor(string n) : HospitalMember(n) {}
    };
    class AdministrativeOfficer : public HospitalMember {
    public:
        AdministrativeOfficer(string n) : HospitalMember(n) {}
    };
    class MedicalDirector : public Doctor, public AdministrativeOfficer {
    public:
        MedicalDirector(string n) : Doctor(n), AdministrativeOfficer(n) {}
        void show() {
            cout << "Duplicate member names: " << Doctor::name << " & "
                 << AdministrativeOfficer::name << endl;
        }
    };
}

class HospitalMember {
protected:
    int memberId;
    string name;
public:
    HospitalMember(int id, string n) : memberId(id), name(n) {}
    virtual void displayRole() const {
        cout << "Hospital Member: " << name << " (ID: " << memberId << ")" << endl;
    }
    virtual ~HospitalMember() {}
};

class Doctor : virtual public HospitalMember {
public:
    Doctor(int id, string n) : HospitalMember(id, n) {}
};

class AdministrativeOfficer : virtual public HospitalMember {
public:
    AdministrativeOfficer(int id, string n) : HospitalMember(id, n) {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
private:
    string department;
public:
    MedicalDirector(int id, string n, string dept)
        : HospitalMember(id, n), Doctor(id, n), AdministrativeOfficer(id, n), department(dept) {}

    void displayRole() const override {
        cout << "Medical Director: " << name << " (ID: " << memberId
             << ") | Dept: " << department << endl;
    }
};

int main() {
    AmbiguousRole::MedicalDirector amb("Dr. Karim");
    amb.show();

    MedicalDirector md(501, "Dr. Karim", "Cardiology");
    HospitalMember* memberPtr = &md;
    memberPtr->displayRole();
    return 0;
}