#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:

    // Default constructor
    Student() {
        rollNo = 0;
        name = "Unknown";
        marks = 0;
    }

    // Parameterized constructor
    Student(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
    }

    // Constructor using this pointer
    Student(int rollNo, string name) {
        this->rollNo = rollNo;
        this->name = name;
        marks = 0;
    }

    void display() {
        cout << "Roll: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {

    Student s1;
    Student s2(1,"Rahul",85);
    Student s3(2,"Amit",90);

    s1.display();
    s2.display();
    s3.display();

    return 0;
}