#include <iostream>
#include<fstream>
using namespace std;
int main() {
    ifstream notempty("data.txt");
    try {
        if (!notempty.is_open()) {
            throw "file not found";
        }
        int num;
        notempty >> num;
        cout<<num<<endl;
    }

    catch (const char * err) {
        notempty.close();
        cout<<err<<endl;

    }
    notempty.close();
    return 0;
}