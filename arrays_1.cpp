#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter n : ";
    cin >> n;
    int arr[n];
    cout << "Enter " << n << " Elements : " << endl;
    
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    int max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout << "Max element : " << max << endl;
    return 0;
}

#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void seleectionsort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int mini=arr[i];
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[mini]){
                mini=j;
            }
        }
        int temp=arr[mini];
        arr[mini]=arr[i];
        arr[i]=temp;
    }
}



