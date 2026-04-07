#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "Enter a number to see its Multiplication Table: ";
    cin >> num;

    cout << "----------------------------" << endl;
    cout << "Multiplication Table for " << num << ":" << endl;

    for (int i = 1; i <= 12; i++) {
        cout << num << " * " << i << " = " << num * i << endl;
    }

    cout << "----------------------------" << endl;

    return 0;
}