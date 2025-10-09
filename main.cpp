#include <iostream>
using namespace std;

int main () {
    int credits;
    double gpa;

    cout << "Enter your number of credits: " << endl;
    cin >> credits;

    cout << "Enter your GPA: " << endl; 
    cin >> gpa;

    if(credits >= 60 && gpa >= 2.0) {
        cout << "Passed";
        
    } else {
        cout << "Failed";
    }

    return 0;
}
