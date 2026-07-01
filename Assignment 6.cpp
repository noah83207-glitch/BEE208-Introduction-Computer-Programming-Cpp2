#include <iostream>
using namespace std;

int main() {
    int choice;
    double PT, ST, PV, SV;

    cin >> choice;

    switch(choice){
        case 1:
            cin>>PT>>ST;
            cout<<"Turns Ratio = "<<PT/ST;
            break;

        case 2:
            cin>>PV>>ST>>PT;
            cout<<"Secondary Voltage = "<<PV*ST/PT;
            break;

        case 3:
            cin>>SV>>PT>>ST;
            cout<<"Primary Voltage = "<<SV*PT/ST;
            break;

        default:
            cout<<"Invalid option";
    }
    return 0;
}
