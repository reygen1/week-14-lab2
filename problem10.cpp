#include <iostream>
using namespace std;
int main () {

    int a; cin>>a;

    try {
        if (a == 0)
            throw a;
        cout << "Even" ;


    }
    catch (int x) {



    }

    cout << "done" ;
}