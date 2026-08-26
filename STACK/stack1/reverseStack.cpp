#include<iostream>
#include<stack>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
class LinkedList{
    public:
    Node* head;
    Node* tail;
    LinkedList(){
        head = tail = NULL;
    }
    void createNewNode(int val){
        Node* temp = new Node(val);
        if(head==NULL)head=tail=temp;
        else{
            tail->next = temp;
            tail = temp;
        }
    }
    void displayReverse(Node* head){
        Node* temp = head;
        if(temp==NULL)return;
        displayReverse(temp->next);
        cout<<temp->val<<" ";
    }
};
int main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    LinkedList ll;
    while(st.size()>0){
        ll.createNewNode(st.top());
        st.pop();
    }
    ll.displayReverse(ll.head);

}