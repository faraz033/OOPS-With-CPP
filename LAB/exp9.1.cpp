#include<bits/stdc++.h>
using namespace std;
class student{
    int rollNumber;
    string name;
    float marks;
public:
    student(){
        rollNumber = 0;
        name = "";
        marks = 0;
    }
    void input(){
        cout << "Enter Roll Number: ";
        cin >> rollNumber;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }
    void display(){
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
    float getMarks() {
        return marks;
    }
};
int main(){
    int n;
    cout << "Enter the number of students: ";
    cin >> n;
    
    student* students = new student[n];

    for(int i = 0; i < n; i++){
        cout << "Enter student " << i+1 << " details\n";
        students[i].input();
    }

    for(int i = 0; i < n; i++){
        students[i].display();
    }
    student* highest = &students[0];

    for(int i = 1; i < n; i++) {
        if(students[i].getMarks() > highest->getMarks()) {
            highest = &students[i];
        }
    }

    cout << "student with Highest marks\n";
    highest -> display();
    return 0;
}