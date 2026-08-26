#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[] = {6,5,3,2,8,10,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    priority_queue<int,vector<int>,greater<int>>p;
    for(int ele:arr){
        p.push(ele);
    }
    int ans = 0;
    while(p.size()>1){
        int x = p.top();
        p.pop();
        int y = p.top();
        p.pop();
        if(p.size()!=0)p.push(x+y);
        ans+=x+y;
    }
    if(p.size()==1)ans+=p.top();
    cout<<ans;
}