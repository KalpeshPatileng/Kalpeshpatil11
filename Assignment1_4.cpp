#include <iostream>
using namespace std;

class Employee {
private:
    int id;
    string name;
    double salary;

public:
    void setData(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
    }

    double calculateGrossSalary() {
        double bonus;

        if (salary < 30000)
            bonus = salary * 0.20;
        else if (salary < 50000)
            bonus = salary * 0.15;
        else
            bonus = salary * 0.10;

        return salary + bonus;
    }

    void display() {
        cout << "Employee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "Gross Salary: " << calculateGrossSalary() << endl;
    }
};

int main() {
    Employee e;

    e.setData(1, "Rahul", 35000);
    e.display();

    return 0;
}