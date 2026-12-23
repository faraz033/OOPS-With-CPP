#include <iostream>
using namespace std;

// Single Inheritance
class Person {
public:
    void showPerson() {
        cout << "I am a Person" << endl;
    }
};

class Employee : public Person {
public:
    void showEmployee() {
        cout << "I am an Employee" << endl;
    }
};

// Multilevel Inheritance
class Manager : public Employee {
public:
    void showManager() {
        cout << "I am a Manager" << endl;               
    }
};

int main() {
    cout << "Single Inheritance:" << endl;

    Employee e;
    e.showPerson();
    e.showEmployee();

    cout << "\nMultilevel Inheritance:" << endl;

    Manager m;
    m.showPerson();
    m.showEmployee();
    m.showManager();

    return 0;
}
