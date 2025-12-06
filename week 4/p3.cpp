#include <iostream>
using namespace std;

int main(){
    int age;
    cout<<"Enter your age: ";
    cin>>age;

    char c;
    cout<<"Do you have student card(y/n): ";
    cin>>c;

    bool student_card = (c=='y'? true : false);

    if(age<18 || student_card){
        cout<<"Discount granted";
    }else{
        cout<<"No discount";
    }

    
}