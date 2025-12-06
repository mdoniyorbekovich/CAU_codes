#include <iostream>
using namespace std;

int max2(int a, int b){
    if(a>b) return a;
    return b;
}

int max3(int a, int b, int c){
    if(c>max2(a, b)){
        return c;
    }

    return max2(a, b);
}
int main(){
    int a, b, c;
    cin>>a>>b>>c;

    cout<<"Max number is "<<max3(a ,b ,c);
    
}