#include <iostream>
using namespace std;

class DivideByZero {};

int divide(int a,int b) throw(DivideByZero) {

    if(b == 0)
        throw DivideByZero();

    return a/b;
}

int main() {

    int a,b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try {

        try {
            int result = divide(a,b);
            cout << "Result: " << result << endl;
        }

        catch(DivideByZero) {
            cout << "Inside inner catch\n";
            throw;
        }

    }

    catch(DivideByZero) {
        cout << "Handled in outer catch\n";
    }

    return 0;
}