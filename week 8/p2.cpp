#include <bits/stdc++.h>
using namespace std;

double calculateCharges(int hours) {
    double charge=0;

    if (hours<=8)
        charge=25.0;
    else
        charge=25.0+(hours-8)*5.0;

    if (charge>50.0)
        charge=50.0;

    double tax = hours*0.50;
    charge += tax;

    if (hours>24) {
        int days=(hours+23)/24;
        charge=days*(50.0+24*0.50);
    }

    return charge;
}

int main() {
    int h1, h2, h3;
    cin >> h1 >> h2 >> h3;

    double c1 = calculateCharges(h1);
    double c2 = calculateCharges(h2);
    double c3 = calculateCharges(h3);

    double total=c1+c2+c3;

    cout << fixed << setprecision(2);
    cout << "Car\tHours\tCharge\n";
    cout << "1\t" << h1 << "\t" << c1 << "\n";
    cout << "2\t" << h2 << "\t" << c2 << "\n";
    cout << "3\t" << h3 << "\t" << c3 << "\n";
    cout << "Total\t\t" << total << "\n";

    return 0;
}
