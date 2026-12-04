#include <iostream>
using namespace std;
 
int main() {
    Hi 
    int marks1, marks2, marks3;
    int total;
    float average;
 
    cout << "Enter marks for 3 subjects: ";
    cin >> marks1 >> marks2 >> marks3;
 
    // Bug 1: Incorrect calculation
    total = marks1 + marks2 - marks3;
 
    // Bug 2: Incorrect average calculation
    average = total / 2;
 
    // Bug 3: Incorrect condition
    if (average >= 90) {
        cout << "Grade: A" << endl;
    }
    else if (average >= 75) {
        cout << "Grade: B" << endl;
    }
    else if (average >= 50) {
        cout << "Grade: C" << endl;
    }
    else {
        cout << "Grade: Fail" << endl;
    }
 
    // Bug 4: Incorrect output
    cout << "Total Marks: " << average << endl;
    cout << "Average Marks: " << total << endl;
    
    return 0;
}
