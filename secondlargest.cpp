
#include <iostream>
using namespace std;

int main() {
    int num, largest, second;

    cout << "Enter number 1: ";
    cin >> largest;

    cout << "Enter number 2: ";
    cin >> second;

    if (second > largest) {
        int temp = largest;
        largest = second;
        second = temp;
    }

    for (int i = 3; i <= 10; i++) {
        cout << "Enter number " << i << ": ";
        cin >> num;

        if (num > largest) {
            second = largest;
            largest = num;
        }
        else if (num > second && num != largest) {
            second = num;
        }
    }

    cout << "Second largest number is: " << second;

    return 0;
}
