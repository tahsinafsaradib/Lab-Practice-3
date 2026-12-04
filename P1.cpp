#include <iostream>
#include <string>
using namespace std;


namespace WithoutVirtual {
    class Person {
    public:
        int id;
        string name;
        Person(int i, string n) : id(i), name(n) {}
    };

    class Student : public Person {
    public:
        Student(int i, string n) : Person(i, n) {}
    };

    class Employee : public Person {
    public:
        Employee(int i, string n) : Person(i, n) {}
    };

    class ResearchAssistant : public Student, public Employee {
    public:
        ResearchAssistant(int i, string n) : Student(i, n), Employee(i, n) {}
        void showAmbiguity() {
            cout << "Student Name: " << Student::name << ", Employee Name: " << Employee::name << endl;
        }
    };
}


class Person {
protected:
    int id;
    string name;
public:
    Person(int i, string n) : id(i), name(n) {}
    virtual void displayInfo() const {
        cout << "Person -> ID: " << id << ", Name: " << name << endl;
    }
    virtual ~Person() {}
};

class Student : virtual public Person {
public:
    Student(int i, string n) : Person(i, n) {}
};

class Employee : virtual public Person {
public:
    Employee(int i, string n) : Person(i, n) {}
};

class ResearchAssistant : public Student, public Employee {
private:
    string labTopic;
public:
    ResearchAssistant(int i, string n, string topic)
        : Person(i, n), Student(i, n), Employee(i, n), labTopic(topic) {}

    void displayInfo() const override {
        cout << "Research Assistant -> ID: " << id << ", Name: " << name
             << ", Topic: " << labTopic << endl;
    }
};

int main() {
    WithoutVirtual::ResearchAssistant wv(101, "Amina");
    wv.showAmbiguity();

    ResearchAssistant ra(101, "Amina", "Machine Learning");
    Person* ptr = &ra; 
    ptr->displayInfo();
    return 0;
}