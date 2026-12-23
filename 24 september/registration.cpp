#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    double CGPA;

public:
    Student(int rollNo, string name) {
        this->rollNo = rollNo;
        this->name = name;
        this->CGPA = 0.0; 
    }
    Student(int rollNo, string name, double CGPA) {
        this->rollNo = rollNo;
        this->name = name;
        this->CGPA = CGPA;
    }
    void updateCGPA(double CGPA) {
        this->CGPA = CGPA;
    }
    class Address {
    private:
        string city;
        string state;

    public:
        Address(string city, string state) {
            this->city = city;
            this->state = state;
        }
        void displayAddress() {
            cout << "Address: " << city << ", " << state << endl;
        }
    };
    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "CGPA: " << CGPA << endl;
    }
};

int main() {

    Student students[5] = {
        Student(101, "Faraz"),
        Student(102, "Arush", 8.5),
        Student(103, "Anivaran"),
        Student(104, "Aman", 9.1),
        Student(105, "Amaan")
    };

    students[0].updateCGPA(8.8);
    students[2].updateCGPA(8.2);
    students[4].updateCGPA(7.5);

    for (int i = 0; i < 5; i++) {
        students[i].display();
    }
    Student::Address address1("Ghaziabad", "Uttar Pradesh");
    Student::Address address2("Delhi", "Delhi");

    address1.displayAddress();
    address2.displayAddress();

    return 0;
}