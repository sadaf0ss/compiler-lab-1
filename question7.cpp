/*
7. Take two strings as your first and last name, then concatenate the two strings together so that you can find your full name:
e.g. First name = "XX" and Last name = "YY"
output: full name = "XX YY"
*/
#include <iostream>
using namespace std;

int main() {
    string firstName, lastName;

    cout << "Enter your First Name: ";
    cin >> firstName;

    cout << "Enter your Last Name: ";
    cin >> lastName;




    cout << "Full Name: " << firstName + " " + lastName<< endl;

    return 0;
}
