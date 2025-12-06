#include <iostream>
using namespace std;

int main(){
    
    char c;
    cin>>c;

    c = tolower(c);

    if(c=='a' || 'e' || 'o' || 'u' || 'i'){
        cout<<"vowel";
    }else{
        cout<<"consonant";
    }
    
}