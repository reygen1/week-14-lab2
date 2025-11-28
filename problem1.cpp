#include <iostream>
using namespace std;
int main() {
int a,b;
    int divide ;
    cin>>a>>b;

    try {
        if (b == 0)
            throw 0;

        divide = 1.0 * a/b;
        cout<<divide<<endl;
    }
    catch (int num_exception) {
        cout<<"Cannot divide by " <<num_exception<<endl;
    }
}