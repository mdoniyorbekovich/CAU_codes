#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    double n;
    cin>>n;

    cout<<setprecision(6)<<n<<"\n";
    cout<<setw(5)<<fixed<<setprecision(2)<<n<<"\n";

    int i = int(n);
    
    //type casting
    cout<<i<<"\n";
}