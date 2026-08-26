#include<bits/stdc++.h>
using namespace std;
class minHeap{
public:
    int arr[50];
    int idx;
    minHeap(){
        idx = 1;
    }
    int top(){
        return arr[1];
    }

    void push(int val){
        arr[idx] = val;
        int i = idx;
        idx++;
        while(i!=1){
            int parent = i/2;
            if(arr[parent]>arr[i]){
                swap(arr[parent],arr[i]);
            }
            else break;
            i = parent;
        }
    }

    int size(){
        return idx-1;
    }

    void pop(){
        arr[1] = arr[idx-1];
        idx--;
        int i = 1;
        while(true){
            if(2*i>idx-1)break;
            if(arr[2*i]<arr[i] || arr[2*i+1]<arr[i]){
                if(arr[2*i]<arr[2*i+1]){
                swap(arr[2*i],arr[i]);
                i = 2*i;
                }
                else {
                    swap(arr[2*i+1],arr[i]);
                    i = 2*i+1;
                }

            }
            else break;

        }

    }

};
int main(){
    minHeap pq;
    pq.push(10);
    pq.push(2);
    pq.push(14);
    pq.push(11);
    pq.push(1);
    pq.push(4);
    // pq.pop();
    // cout<<pq.top()<<endl;
    // cout<<pq.size()<<endl;

    while(pq.size()>0){
        cout<<pq.top()<<" ";
        pq.pop();
    }

}