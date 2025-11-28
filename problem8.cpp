#include <iostream>
using namespace std;
int main () {

    int a; cin>>a;

    try {
        if (a % 2 == 1)
            throw "Odd";
        cout << "Even" ;


    }
    catch (const char* x) {

        cout<<x <<endl;

    }
}