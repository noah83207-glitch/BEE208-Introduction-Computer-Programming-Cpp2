#include <iostream>
using namespace std;

int main() {
    double watt,total=0;

    for(int i=1;i<=12;i++){
        cin>>watt;
        total+=watt;
    }

    cout<<"Total Power = "<<total<<" W";
    return 0;
}5
