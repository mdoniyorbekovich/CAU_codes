#include <iostream>
#include <cmath>
using namespace std;

int main(){
    bool cont = true;

    while(cont){
        double a, b;
        cin>>a>>b;

        cout<<a+b<<"\n";
        cout<<a/b<<"\n";
        cout<<int(a/b)<<"\n";
        cout<<a*b<<"\n";
        cout<<pow(a, b)<<"\n";

        cout<<"Do you want to contine(y/n): ";
        char c;
        cin>>c;

        if(c=='n' || c=='N') cont = false;
    }
    
    
    
}