#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float marks;
    char grade;

public:

    void setName(string n) { name = n; }
    void setRoll(int r) { rollNumber = r; }
    void setMarks(float m) { marks = m; }

    string getName() { return name; }
    int getRoll() { return rollNumber; }
    float getMarks() { return marks; }
    char getGrade() { return grade; }

    void calculateGrade() {

        if(marks >= 90) grade = 'A';
        else if(marks >= 80) grade = 'B';
        else if(marks >= 70) grade = 'C';
        else if(marks >= 60) grade = 'D';
        else grade = 'F';
    }

    void display() {
        cout<<"Name: "<<name<<endl;
        cout<<"Roll Number: "<<rollNumber<<endl;
        cout<<"Marks: "<<marks<<endl;
        cout<<"Grade: "<<grade<<endl;
    }
};

int main() {

    Student s;
    int choice;
    string name;
    int roll;
    float marks;

    do {
        cout<<"\n1.Accept Info\n2.Display\n3.Calculate Grade\n4.Exit\n";
        cin>>choice;

        switch(choice) {

        case 1:
        cin.ignore();
            cout<<"Enter Name: ";
            cin>>name;
            cout<<"Enter Roll: ";
            cin>>roll;
            cout<<"Enter Marks: ";
            cin>>marks;

            s.setName(name);
            s.setRoll(roll);
            s.setMarks(marks);
            break;

        case 2:
            s.display();
            break;

        case 3:
            s.calculateGrade();
            cout<<"Grade Calculated\n";
            break;
        }

    } while(choice!=4);

}