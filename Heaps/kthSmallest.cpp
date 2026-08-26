#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int>p;
    int k = 2;
    int n;
    cin>>n;
    for(int i = 0;i<n;i++){
        int a;
        cin>>a;
        p.push(a);
        if(p.size()>k)p.pop();
    }
    cout<<p.top(); 
}