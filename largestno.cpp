
#include <iostream>
using namespace std;

int main() {
    int num, largest;

    cout << "Enter number 1: ";
    cin >> largest;

    for (int i = 2; i <= 10; i++) {
        cout << "Enter number " << i << ": ";
        cin >> num;

        if (num > largest) {
            largest = num;
        }
    }

    cout << "Largest number is: " << largest;

    return 0;
}
