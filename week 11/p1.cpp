#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter number of scores: ";
    cin>>n;

    int scores[n];
    cout<<"Enter " << n << " scores:\n";
    for(int i= 0; i<n; i++) {
        cin>>scores[i];
    }

    int sum=0;
    int minScore = scores[0];
    int maxScore = scores[0];

    for(int i=0; i<n; i++) {
        sum+=scores[i];
        if(scores[i]<minScore) minScore=scores[i];
        if(scores[i]>maxScore) maxScore=scores[i];
    }

    double average=(double)sum/n;

    cout<<"Average: " <<average<<"\n";
    cout<<"Minimum: "<<minScore<<"\n";
    cout<<"Maximum: "<< maxScore<<"\n";
}
