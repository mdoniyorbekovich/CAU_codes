#include <bits/stdc++.h>
using namespace std;

double computeTax(double income) {
    double tax = 0;

    if(income>35000) {
        tax+=(income - 35000) * 0.20;
        income=35000;
    }
    if (income>15000) {
        tax+=(income-15000) * 0.15;
        income=15000;
    }
    if (income > 5000) {
        tax+=(income-5000)*0.10;
        income=5000;
    }

    return tax;
}

int main() {
    vector<double> incomes;
    vector<double> taxes;

    double income;
    while (cin >> income && income >= 0 && incomes.size() < 100) {
        incomes.push_back(income);
        taxes.push_back(computeTax(income));
    }

    cout<<fixed<<setprecision(2);
    cout<<"Citizen\tIncome\t\tTax\n";

    double totalTax = 0;
    for(int i=0; i<incomes.size(); i++) {
        cout<<i+1<< "\t\t"<<incomes[i]<<"\t\t"<<taxes[i]<<"\n";
        totalTax += taxes[i];
    }

    cout<<"Total Tax Collected: "<<totalTax<<"\n";
}
