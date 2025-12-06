#include <iostream>
using namespace std;

static int cnt = 0;

void countCalls(){
    cnt++;

    cout<<cnt<<" ";
}

int main(){
    
    countCalls();
    countCalls();
    countCalls();
    countCalls();
    countCalls();
}