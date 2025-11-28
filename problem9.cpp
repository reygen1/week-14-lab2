#include<iostream>
using namespace std;

    void test () {
        throw "error";
    }
int main () {
        try {
            test ();
        }
        catch (const char* msg) {
            cout << msg << endl;
        }
    }