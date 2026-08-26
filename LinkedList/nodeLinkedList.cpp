#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(){
        this->next = NULL;
    }
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

Node* head = NULL;
Node* tail = NULL;

void createNode(int val){
    Node* newNode = new Node(val);
    if(head==NULL){
        head = newNode;
        tail = newNode;
    }
    else{
        tail->next = newNode;
        tail = newNode;
    }
}
void display(){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp = temp->next;
    }
}
int main(){
    createNode(10);
    createNode(20);
    display();

}