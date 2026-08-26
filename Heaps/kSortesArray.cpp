#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int,vector<int>,greater<int>>p;
    int arr[] = {6,5,3,2,8,10,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3;
    int x = 0;
    for(int i = 0;i<n;i++){
        p.push(arr[i]);
        if(p.size()>k){
            arr[x++] = p.top();
            p.pop();
        }
    }
    while(p.size()>0){
            arr[x++] = p.top();
            p.pop();
    }

    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}