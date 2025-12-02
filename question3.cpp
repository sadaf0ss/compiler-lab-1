/*
3.. "Write a program to determine whether the Given input is Comment line(s) or Not.
e.g.
//single line comment
/* multiple line
Comment */


#include <iostream>
using namespace std;

int main() {
    string input;

    cout << "Enter a line: ";
    getline(cin, input); // from GPT


    if(input.length() >= 2 && input[0] == '/' && input[1] == '/') {
        cout << "Single Line Comment." << endl;
    }

    else if(input.length() >= 4 && input[0] == '/' && input[1] == '*' &&
            input[input.length() - 2] == '*' && input[input.length() - 1] == '/') {
        cout << "Multi Line Comment." << endl;
    }
    else {
        cout << "NOT a Comment line." << endl;
    }

    return 0;
}

