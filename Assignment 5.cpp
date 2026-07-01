#include <iostream>
using namespace std;

int main() {
    int choice;
    double value;

    cin >> choice;
    cin >> value;

    switch(choice){
        case 1: cout<<value*1000<<" mV"; break;
        case 2: cout<<value*1000<<" mA"; break;
        case 3: cout<<value*1000<<" W"; break;
        case 4: cout<<value/1000<<" kOhm"; break;
        default: cout<<"Invalid option";
    }
    return 0;
}
