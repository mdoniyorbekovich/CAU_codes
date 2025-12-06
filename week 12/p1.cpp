#include <bits/stdc++.h>
using namespace std;

void convertWeight(double kg, double* grams, double* tons, double* pounds) {
    *grams=kg*1000;
    *tons=kg/1000;
    *pounds=kg*2.20462;
}

int main(){
    double kg;
    cout<<"Enter weight in kilograms: ";
    cin>>kg;

    double grams, tons, pounds;
    convertWeight(kg, &grams, &tons, &pounds);
    cout<<endl;
    cout<<"Equivalent weights:\n";
    cout<<"Grams: "<<grams<<" g\n";
    cout<<"Tons: "<<tons<<" t\n";
    cout<<"Pounds: "<<pounds<<" lb\n";
    
}

