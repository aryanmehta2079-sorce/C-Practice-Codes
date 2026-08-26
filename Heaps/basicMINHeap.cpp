#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int,vector<int>,greater<int>>pq;
    pq.push(4);
    pq.push(10);
    pq.push(3);
    pq.push(6);
    cout<<pq.top()<<endl;
    pq.pop();
    cout<<pq.top();

}