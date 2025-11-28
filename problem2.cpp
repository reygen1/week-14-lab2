#include<iostream>
using namespace std;
int main() {

    int a; cin>>a;

    int arr[] = {10,20,30,40,50};
    try {
        if (a >= 5)
            throw a;
        cout<<arr[a]<<endl;

    }
    catch (int numException) {
        cout<< "index " << numException << " out of range" ;

    }
}