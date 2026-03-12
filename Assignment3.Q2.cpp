#include <iostream>
#include <fstream>
using namespace std;

class Student {
private:
    int roll;
    string name;
    float marks;

public:

    Student(int r,string n,float m) {
        roll = r;
        name = n;
        marks = m;
    }

    ~Student() {
        cout << "Destroying student " << name << endl;
    }

    void writeToFile(ofstream &file) {
        file << roll << " " << name << " " << marks << endl;
    }
};

int main() {

    Student s[3] = {
        Student(1,"Amit",80),
        Student(2,"Rahul",85),
        Student(3,"Kalpesh",90)
    };

    ofstream file("students.txt");

    for(int i=0;i<3;i++)
        s[i].writeToFile(file);

    file.close();

    ifstream readFile("students.txt");

    string line;
    cout << "File Contents:\n";

    while(getline(readFile,line))
        cout << line << endl;

    readFile.close();

    return 0;
}