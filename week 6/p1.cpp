#include <iostream>
using namespace std;

int main(){
    
    int x=2;
    for(int i=1; i<=3; i++){
        x=x*i;
        if(x>3) continue;
        cout<<x<<" ";
    }

    cout<<x;
}