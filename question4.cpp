/*
4. Write a program to determine whether the Given Input is Identifier or Not. []
Conditions/convention to detect identifier:
a) The first character should be alphabet characters/underscore (A-
Z, a-z
b) From the Second character should be alpha-numeric characters/underscore (A-Z, a-z,,0-9)
*/

#include <iostream>
using namespace std;

int main() {
    string input;
    bool isIdentifier = true;

    cout << "Enter a string: ";
    cin >> input;


    if((input[0] >= 'A' && input[0] <= 'Z') ||
       (input[0] >= 'a' && input[0] <= 'z') ||
       (input[0] == '_')) {

        for(int i = 1; i < input.length(); i++) {
            if((input[i] >= 'A' && input[i] <= 'Z') ||
               (input[i] >= 'a' && input[i] <= 'z') ||
               (input[i] >= '0' && input[i] <= '9') ||
               (input[i] == '_')) {
                isIdentifier = true;
            } else {
                isIdentifier = false;
                break;
            }
        }
    } else {

        isIdentifier = false;
    }

    // Print result
    if(isIdentifier==true) {
        cout << "Valid Identifier." << endl;
    } else {
        cout << "NOT a Valid Identifier." << endl;
    }

    return 0;
}

