/*
5. Find the average value of the elements of an array.
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    int sum = 0;

    cout << "Enter  elements:\n" ;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        sum = sum + arr[i];
    }

    cout << "Average: " << (double)sum / n << endl;

    return 0;
}

