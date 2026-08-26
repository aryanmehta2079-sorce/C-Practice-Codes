#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(){

    }
    Node(int v){
        val = v;
        // this->next = NULL;
    }
};
int main(){
    Node a(1);
    Node b(2);
    Node c(3);
    Node d(4);

    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = NULL;

    // cout<<((a.next)->next)->val;
    Node temp = a;
    while(1){
        cout<<temp.val<<" ";
        if(temp.next==NULL)break;
        temp = *(temp.next);
    }
}