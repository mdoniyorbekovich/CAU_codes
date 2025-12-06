#include <iostream>
using namespace std;

int main(){
    
    double t1, t2, t3;

    cout<<"Enter your grades from three  subjects: ";
    cin>>t1>>t2>>t3;

    int avg = (t1+t2+t3)/3;

    if(avg>=50){
        cout<<"You Passed";
    }else{
        cout<<"You failed";
    }
    
}