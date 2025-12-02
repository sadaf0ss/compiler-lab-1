/*
2.. Write a program to determine whether the Given input is Operators or Not. (Arithmetic Operators+,-,*,/,%,=
e.g, 2+3=5
Ans:
operator1: +
operator2: =
*/

#include <iostream>
using namespace std;

int main() {
    string input;

    cout << "Enter an expression: ";
    cin >> input;

    cout << "Operators found:" << endl;


    for(int i = 0; i < input.length(); i++) {
        if(input[i] == '+' || input[i] == '-' || input[i] == '*' ||
           input[i] == '/' || input[i] == '%' || input[i] == '=') {

            cout << "Operator: " << input[i] << endl;
        }
    }

    return 0;
}

