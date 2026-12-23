#include <bits/stdc++.h>
using namespace std;

class student {
public:
    int rollNumber;
    string studentName;
    student* nextStudent;

    student(int rollNo, string name) {
        rollNumber = rollNo;
        studentName = name;
        nextStudent = nullptr;
    }
};

int main() { 
    student s1(1, "Faraz");
    student s2(2, "arush");
    student s3(3, "Anivaran");

    s1.nextStudent = &s2;
    s2.nextStudent = &s3;
    s3.nextStudent = nullptr;

    student* current = &s1;
    while (current != nullptr) {
        cout << current->studentName << endl;
        current = current->nextStudent;
    }

    return 0;
}