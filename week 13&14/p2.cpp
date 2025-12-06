#include <bits/stdc++.h>
using namespace std;

int main(){
    const char* article[]={"the","a","one","some","any"};
    const char* noun[]={"boy","girl","dog","town","car"};
    const char* verb[]={"drove","jumped","ran","walked","skipped"};
    const char* preposition[]={"to","from","over","under","on"};
    const int numWords=5;
    const int sentenceCount=20;
    string s;

    srand(time(0));

    for(int i=0;i<sentenceCount;i++){
        s="";
        const char* words[6];
        words[0]=article[rand()%numWords];
        words[1]=noun[rand()%numWords];
        words[2]=verb[rand()%numWords];
        words[3]=preposition[rand()%numWords];
        words[4]=article[rand()%numWords];
        words[5]=noun[rand()%numWords];

        for(int j=0;j<6;j++){
            s+=words[j];
            if(j!=5) s+=" ";
        }

        s[0]=toupper(s[0]);
        s+=".";
        cout<<s<<endl;
    }
}