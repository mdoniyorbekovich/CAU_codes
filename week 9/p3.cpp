#include <bits/stdc++.h>
using namespace std;

double averageTax(double taxes[], int count) {
    double sum=0;
    for (int i=0; i<count; i++) sum += taxes[i];
    return sum/count;
}

double maxTax(double taxes[], int count) {
    double mx=taxes[0];
    for (int i=1; i<count; i++) mx=max(mx, taxes[i]);
    return mx;
}

int indexOfMax(double taxes[], int count) {
    int idx=0;
    for(int i=1; i<count; i++)
        if (taxes[i]>taxes[idx]) idx = i;
    return idx;
}

void showSummary(double taxes[], int count) {
    double total=0;
    for (int i=0; i<count; i++) total+=taxes[i];

    double avg = averageTax(taxes, count);
    double mx = maxTax(taxes, count);
    int idx = indexOfMax(taxes, count);

    cout<<fixed << setprecision(2);
    cout<<"Total Tax: " <<total<<"\n";
    cout<<"Average Tax: "<<avg<<"\n";
    cout<<"Top Taxpayer: Citizen "<<idx+1<<" with "<<mx<<"\n";
}

double daphneNext(double current) {
    return current+10.0;
}

double cleoNext(double current) {
    return current*1.05;
}

void showTable(double daphne[], double cleo[], int years) {
    cout<<"Year\tDaphne\t\tCleo\n";
    cout<<fixed<<setprecision(2);
    for(int i=0; i<years; i++)
        cout<<i+1<<"\t"<<daphne[i]<<"\t\t"<<cleo[i]<<"\n";
}

int main() {
    double incomes[100], taxes[100];
    int count=0;
    double income;

    while (cin >> income && income >= 0 && count < 100) {
        double tax=0;
        double temp=income;

        if(temp>35000) {
            tax+=(temp-35000)*0.20;
            temp=35000;
        }
        if(temp>15000) {
            tax+=(temp-15000)*0.15;
            temp=15000;
        }
        if(temp>5000) {
            tax+=(temp-5000)*0.10;
            temp=5000;
        }

        incomes[count]=income;
        taxes[count]=tax;
        count++;
    }

    showSummary(taxes, count);

    double daphne[20], cleo[20];
    daphne[0]=100.0;
    cleo[0]=100.0;

    int year=0;
    while (cleo[year] <= daphne[year] && year < 19) {
        daphne[year + 1] = daphneNext(daphne[year]);
        cleo[year + 1] = cleoNext(cleo[year]);
        year++;
    }

    showTable(daphne, cleo, year + 1);

    cout<<"Cleo surpasses Daphne in year "<<year+1<<"\n";
    cout<<"Final Daphne Balance: "<<daphne[year]<<"\n";
    cout<<"Final Cleo Balance: "<<cleo[year]<<"\n";

}
