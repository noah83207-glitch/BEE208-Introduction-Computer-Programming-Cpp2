#include <iostream>
using namespace std;

int main() {
    double resistance;

    cin>>resistance;

    while(resistance<=5){
        cin>>resistance;
    }

    cout<<"Earth resistance too high. Improve earthing system.";

    return 0;
}
