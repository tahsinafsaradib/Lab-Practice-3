#include <iostream>
#include <string>
using namespace std;

class UniversityMember {
protected:
    string name;
    string email;
public:
    UniversityMember(string n, string e) : name(n), email(e) {
        cout << "[Constructor] UniversityMember (" << name << ")\n";
    }
    virtual void displayDetails() const {
        cout << "Member: " << name << ", Email: " << email << endl;
    }
    virtual ~UniversityMember() {}
};

class ResearchStudent : virtual public UniversityMember {
public:
    ResearchStudent(string n, string e) : UniversityMember(n, e) {
        cout << "[Constructor] ResearchStudent\n";
    }
};

class FacultySupervisor : virtual public UniversityMember {
public:
    FacultySupervisor(string n, string e) : UniversityMember(n, e) {
        cout << "[Constructor] FacultySupervisor\n";
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
private:
    string projectTitle;
public:
    ProjectCoordinator(string n, string e, string title)
        : ResearchStudent(n, e), FacultySupervisor(n, e), UniversityMember(n, e), projectTitle(title) {
        cout << "[Constructor] ProjectCoordinator\n";
    }

    void displayDetails() const override {
        cout << "Project Coordinator: " << name << " (" << email
             << ") -> Project: " << projectTitle << endl;
    }
};

int main() {
    cout << "Creating ProjectCoordinator:\n";
    ProjectCoordinator pc("Dr. Tariq", "tariq@uni.edu", "Smart Grid AI");

    cout << "\nDynamic Binding Output:\n";
    UniversityMember* ptr = &pc;
    ptr->displayDetails();
    return 0;
}