#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double units;
    string type;
    cin>>units>>type;

    double bill=0;

    if (units<=100)
        bill=units*0.5;
    else if (units<=300)
        bill=100*0.5+(units-100)*0.75;
    else if (units <= 500)
        bill=100*0.5+200*0.75+(units-300)*1.20;
    else
        bill=100*0.5+200*0.75+200*1.20+(units-500)*1.50;

    if (bill>300)
        bill+=bill*0.15;

    if (type=="Industrial")
        bill+=bill*0.10;

    cout<<fixed<<setprecision(2)<<bill;
}
