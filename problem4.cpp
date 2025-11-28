#include<iostream>
using namespace std;
int main () {
    string text = "straightline";
    try {
        if ( text.length() >= 10)
            throw text;
        cout << text << endl;
    }
    catch (string x) {
        cout<<"Too long!";
    }
}