#include <iostream>
using namespace std;

int main() {
    float rated, startCurrent;

    cin >> rated >> startCurrent;

    if(startCurrent > 3 * rated)
        cout<<"High starting current. Use proper motor starter.";
    else
        cout<<"Starting current is acceptable.";

    return 0;
}
