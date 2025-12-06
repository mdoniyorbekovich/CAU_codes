#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[10];

    cout<<"Enter 10 integers:\n";
    for(int i=0; i<10; i++) {
        cin>>arr[i];
    }

    for(int i=0; i<10-1; i++) {
        int minIndex=i;

        for(int j=i + 1; j<10; j++) {
            if(arr[j]<arr[minIndex]) {
                minIndex=j;
            }
        }
        if(minIndex!=i) {
            int temp=arr[i];
            arr[i]=arr[minIndex];
            arr[minIndex]=temp;
        }
    }

    cout<<"Sorted array:\n";
    for(int i=0; i<10; i++) {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
