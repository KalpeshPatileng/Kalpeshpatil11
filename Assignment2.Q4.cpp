#include <iostream>
using namespace std;

int main() {

    int *arr = new int[5];

    cout << "Enter 5 numbers:\n";

    for(int i=0;i<5;i++)
        cin >> arr[i];

    cout << "Numbers are:\n";

    for(int i=0;i<5;i++)
        cout << arr[i] << " ";

    delete[] arr;

    return 0;
}