#include <iostream>
using namespace std;
int main () {

    int a; cin>>a;

    try {
        if (a < 0)
            throw a;
        cout << a*a;


    }
    catch (int x) {

        cout<<"Negative values are not allowed ( " << x << " < 0 )"<<endl;

    }
}