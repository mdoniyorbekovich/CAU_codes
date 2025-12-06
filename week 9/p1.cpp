#include <bits/stdc++.h>
using namespace std;

int main() {
    double income;

    while (cin>>income&&income>=0) {
        double tax=0;

        if(income>35000) {
            tax+=(income-35000)*0.20;
            income=35000;
        }
        if(income > 15000) {
            tax+=(income-15000)*0.15;
            income=15000;
        }
        if(income>5000) {
            tax+=(income-5000)*0.10;
            income=5000;
        }

        cout<<fixed<<setprecision(2)<<tax<<"\n";
    }

}
