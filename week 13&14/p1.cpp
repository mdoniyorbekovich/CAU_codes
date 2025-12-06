#include <bits/stdc++.h>
using namespace std;

int main(){
    char s[100];
    cin.getline(s, 100);
    bool makeUpper = true;

    for(int i=0; s[i]!='\0'; i++) {
        if(isalpha(s[i])) {
            if(makeUpper)
                cout<<(char)toupper(s[i]);
            else
                cout<<(char)tolower(s[i]);
            makeUpper=!makeUpper;
        }else{
            cout<<s[i];
        }
    }

    cout << endl;
}