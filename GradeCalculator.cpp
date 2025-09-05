#include <iostream>
using namespace std;

int main () {
    double grades;

 
cout << "Enter your Grade: ";
cin >> grades;

if (grades >= 90 && grades <= 100) {
    cout << "Excellent" << endl;
    }
    else if (grades >= 75 && grades <= 89) {
    cout << "Good" << endl;
    }
    else if (grades >= 60 && grades <= 74 ) {
    cout << "Satisfactory" << endl;
    }
    else if (grades >= 0  && grades <= 60) {
    cout << "Fail" << endl;
    }
    else {
     cout << "Invalid Grade" << endl;
    }
    system("pause");
    return 0;
    }