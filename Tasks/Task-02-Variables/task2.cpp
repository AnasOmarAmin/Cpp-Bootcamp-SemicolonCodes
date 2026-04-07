#include <iostream>
using namespace std;

int main() {
    // Task 1:-
    int birthYear, age;
    int currentYear = 2026; 

    cout << "--- Task 1: Age Calculator ---" << endl;
    cout << "Enter your birth year: ";
    cin >> birthYear;

    age = currentYear - birthYear;
    cout << "Your current age is: " << age << " years old." << endl << endl;

    // Task 2:-
    float grade1, grade2, grade3, total, percentage;

    cout << "--- Task 2: Grades Calculator ---" << endl;
    cout << "Enter grade for Subject 1: ";
    cin >> grade1;
    cout << "Enter grade for Subject 2: ";
    cin >> grade2;
    cout << "Enter grade for Subject 3: ";
    cin >> grade3;

    total = grade1 + grade2 + grade3;
    percentage = (total / 300) * 100;

    cout << "----------------------------" << endl;
    cout << "Total Grades: " << total << "/300" << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    return 0;
}