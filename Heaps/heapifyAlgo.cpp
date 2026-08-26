#include<bits/stdc++.h>
using namespace std;
void print(int arr[],int n){
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void heapify(int i,int arr[],int n){
    while(true){
        if(2*i>=n)break;
        if(arr[2*i]<arr[i] || arr[2*i+1]<arr[i]){
            if(arr[2*i]<arr[2*i+1]){
                swap(arr[i],arr[2*i]);
                i = 2*i;
            }
            else{
                swap(arr[i],arr[2*i+1]);
                i = 2*i+1;
            }
        }
        else break;

    }
}
int main(){
    int arr[] = {-1,10,2,14,11,1,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    print(arr,n);
    for(int i = n/2;i>=1;i--){
        heapify(i,arr,n);
    }
    print(arr,n);

}