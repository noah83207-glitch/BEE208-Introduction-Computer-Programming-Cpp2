#include <iostream>
using namespace std;

int main() {
    double power,time,total=0;

    for(int i=1;i<=8;i++){
        cin>>power>>time;
        total += power*time;
    }

    cout<<"Total Energy = "<<total<<" Wh";

    return 0;
}
