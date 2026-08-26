#include<bits/stdc++.h>
using namespace std;
class MaxHeap{
    public:
    int arr[50];
    int idx;
    MaxHeap(){
        idx = 1;
    }
    int top(){
        return arr[1];
    }
    int size(){
        return idx-1;
    }
    void push(int val){
        arr[idx] = val;
        int i = idx;
        idx++;
        while(i!=1){
            int parent = i/2;
            if(arr[parent]<arr[i]){
                swap(arr[parent],arr[i]);
                i = parent;
            }
            else break;
            
        }
    }
    void display(){
        int i = idx;
        for(int i = 1;i<idx;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    void pop(){
        int last = arr[idx-1];
        idx--;
        arr[1] = last;
        int i = 1;
        while(true){
            if(2*i>idx-1)break;
            if(arr[2*i]>arr[i]||arr[2*i+1]>arr[i]){
                if(arr[2*i]>=arr[2*i+1]){
                    swap(arr[i],arr[2*i]);
                    i = 2*i;
                }
                else{
                    swap(arr[2*i+1],arr[i]);
                    i = 2*i+1;
                }
            }
            else break;
        }
    }
};
int main(){
    MaxHeap ele;
    ele.push(1);
    ele.push(5);
    ele.push(3);
    ele.push(2);
    ele.push(6);
    ele.push(9);
    ele.push(12);
    ele.display();
    ele.pop();
    ele.display();
    ele.pop();
    ele.display();
}