/*
1.. Write a program to determine whether the Given input is Numeric Constant or Not.e.g. (if 100, 991, 1810 etc are given as an input,
then the program says "numeric constant", or if we take input as "ABCD", "A182", then the program will say that this is "not numeric"). do in c++
*/

#include <iostream>
using namespace std;

int main() {
    string input;
    bool isNumeric = true;

    cout << "Enter Number: ";
    cin >> input;

    for(int i = 0; i < input.length(); i++) {

        if(input[i] >= '0' && input[i] <= '9')
            {
            isNumeric = true;
            }
        else {

            isNumeric = false;
            break;
        }
    }

    if(isNumeric ==true) {
        cout << "Numeric Constant." << endl;
    } else {
        cout << "NOT Numeric Constant" << endl;
    }

    return 0;
}

