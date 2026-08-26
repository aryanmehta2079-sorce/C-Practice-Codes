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
        this->next = NULL;
    }
};

void display(Node* head){
    while(head!=NULL){
        // cout<<head->val<<" ";
        head = head->next;
    }
}
void displayRecursive(Node* head){
    if(head==NULL)return;
    cout<<head->val<<" ";
    displayRecursive(head->next);
}
int main(){
    Node*a = new Node(10);
    Node*b = new Node(20);
    Node*c = new Node(30);
    Node*d = new Node(40);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next - NULL;

    // Node* temp = a;
    // while(temp!=NULL){
    //     cout<<temp->val<<" ";
    //     temp = temp->next;
    // }
    // Node* head = a;
    // display(head);
    displayRecursive(a);
    // cout<<head->val;
}