#include <iostream>
using namespace std;

int main() {
    int choice;

    cout<<"1.5A\n2.10A\n3.13A\n4.20A\n5.32A\n";
    cin>>choice;

    switch(choice){
        case 1: cout<<"Small electronic devices"; break;
        case 2: cout<<"Lighting circuits"; break;
        case 3: cout<<"Domestic plugs"; break;
        case 4: cout<<"Heavy appliances"; break;
        case 5: cout<<"Distribution circuits"; break;
        default: cout<<"Invalid selection";
    }
    return 0;
}
