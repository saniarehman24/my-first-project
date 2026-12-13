#include <iostream>
using namespace std;

int main() {
    string name;
    int marks1, marks2, marks3, marks4, marks5;

    cout << "Enter student name: ";
    cin >> name;

    cout << "Enter marks in 5 subjects: ";
    cin >> marks1 >> marks2 >> marks3 >> marks4 >> marks5;

    int total = marks1 + marks2 + marks3 + marks4 + marks5;
    float percentage = total / 5.0;

    cout << "\nStudent Name: " << name;
    cout << "\nTotal Marks: " << total;
    cout << "\nPercentage: " << percentage << "%";

    if (percentage >= 90)
        cout << "\nGrade: A";
    else if (percentage >= 75)
        cout << "\nGrade: B";
    else if (percentage >= 60)
        cout << "\nGrade: C";
    else if (percentage >= 40)
        cout << "\nGrade: D";
    else
        cout << "\nGrade: Fail";

    return 0;
}