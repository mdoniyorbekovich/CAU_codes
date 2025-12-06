#include <bits/stdc++.h>
using namespace std;

int main(){
    const int SALESPEOPLE=4;
    const int PRODUCTS=5;

    double sales[PRODUCTS][SALESPEOPLE]={0};
    int salesperson, product;
    double amount;

    cout<<"Enter sales data (Salesperson Product Amount). Enter -1 to stop:\n";

    while(true){
        cout<<"Salesperson (1-4): ";
        cin>>salesperson;
        if(salesperson==-1) break;

        cout<<"Product (1-5): ";
        cin>>product;

        cout<<"Amount: ";
        cin>>amount;

        if(salesperson>=1 && salesperson<=SALESPEOPLE &&
            product>=1 && product<=PRODUCTS) {
            sales[product-1][salesperson-1]+=amount;
        }else{
            cout<<"Invalid salesperson or product number!\n";
        }
    }

    cout << "\nSales Summary Table (rows=products, columns=salespeople):\n\n";
    cout << setw(10) << "Product";
    for (int sp=1; sp<=SALESPEOPLE; sp++)
        cout<<setw(12)<<"SP"<<sp;
    cout<<setw(12)<<"Total\n";

    double totalBySalesperson[SALESPEOPLE]={0};
    double totalOverall = 0;

    for (int p=0; p<PRODUCTS; p++) {
        cout<<setw(10)<<"Prod"<<(p + 1);
        double rowTotal=0;

        for (int sp=0; sp<SALESPEOPLE; sp++) {
            cout<<setw(12)<<fixed<<setprecision(2)<<sales[p][sp];
            rowTotal+=sales[p][sp];
            totalBySalesperson[sp]+=sales[p][sp];
        }

        cout<<setw(12)<<fixed<<setprecision(2)<<rowTotal<<"\n";
        totalOverall+=rowTotal;
    }

    cout<<setw(10)<<"Total";
    for(int sp=0; sp<SALESPEOPLE; sp++) {
        cout<<setw(12)<<fixed<<setprecision(2)<<totalBySalesperson[sp];
    }
    cout<<setw(12)<<fixed<<setprecision(2)<<totalOverall<<"\n";
}
