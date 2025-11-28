#include <iostream>
using namespace std;
int main() {
    int number; cin >> number;

    try {
        if (number == 0) {
            throw 0;
        }
        if (number < 0) {
            throw "Negative number";
        }
        cout << number << " is valid";

    }

    catch (const char* err) {
        cout << err << endl;
    }

    catch (int exc) {
        cout << exc << " is not allowed! "<<endl;
    }
    return 0;
}