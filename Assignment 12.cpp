#include <iostream>
using namespace std;

int main() {
    double voltage;

    cin>>voltage;

    while(voltage>=18){
        cin>>voltage;
    }

    cout<<"Solar panel voltage below operating level.";

    return 0;
}
