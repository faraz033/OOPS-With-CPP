#include <iostream>
#include <memory>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    Student(string n, int a) {
        name = n;
        age = a;
        cout << "Student object created." << endl;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }

    ~Student() {
        cout << "Student object destroyed." << endl;
    }
};

int main() {

    // unique_ptr
    cout << "--- unique_ptr ---" << endl;

    unique_ptr<Student> student1 =
        make_unique<Student>("Faraz", 20);

    student1->display();

    cout << "unique_ptr owns the object." << endl;


    // shared_ptr
    cout << "\n--- shared_ptr ---" << endl;

    shared_ptr<Student> student2 =
        make_shared<Student>("Rahul", 21);

    // Creating another shared pointer to the same object
    shared_ptr<Student> student3 = student2;

    student2->display();

    cout << "Number of owners: "
         << student2.use_count() << endl;

    return 0;
}