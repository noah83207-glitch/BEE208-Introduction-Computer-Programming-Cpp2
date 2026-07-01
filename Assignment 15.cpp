#include <iostream>
using namespace std;

int main() {
    double V,I,R;
    char choice;

    do{
        cin>>V>>I;
        R=V/I;

        cout<<"Resistance = "<<R<<" Ohms"<<endl;

        cin>>choice;

    }while(choice!='N' && choice!='n');

    return 0;
}
