#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node*prev;
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
class DoubleLinkedList{
public:
    Node* head;
    Node* tail;
    int size;
    DoubleLinkedList(){
        head = tail = NULL;
        size = 0;
    }
    void insertAtTail(int val){
        Node* temp = new Node(val);
        if(size==0)head=tail=temp;
        else{
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
        size++;
    }
    void insertAtHead(int val){
        Node* temp = new Node(val);
        if(size==0)head = tail = temp;
        else{
            head->prev = temp;
            temp->next = head;
            head = temp;
        }
        size++; 
    }
    void insertAtIndex(int val,int index){
        Node* newNode = new Node(val);
        int count = 0;
        Node* temp = head;
        if(index<0 || index>size){
            cout<<"Invalid index"<<endl;
            return;
        }
        if(index == 0)insertAtHead(val);
        else{
            int x = size;
            if(index>size/2){
                temp = tail;
                while(x>=index){
                    temp = temp->prev;
                    x--;
                }
                newNode->next = temp->next;
                newNode->prev = temp;
                temp->next = newNode;
            }
            else{
                while(count!=index-1){
                    count++;
                    temp = temp->next;
                }
                newNode->next = temp->next;
                newNode->prev = temp;
                temp->next = newNode;
                }
            }
            size++;      
    }

    void print(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
    }
};
int main(){
    // Node* a = new Node(10);
    // Node* b = new Node(20);
    // Node* c = new Node(30);
    // Node* d = new Node(40);
    // Node* e = new Node(50);
    // a->next = b;
    // b->next = c;
    // c->next = d;
    // d->next = e;
    // e->next = NULL;
    // e->prev = d;
    // d->prev = c;
    // c->prev = b;
    // b->prev = a;
    // a->prev = NULL;
    // print(e);

    DoubleLinkedList list;
    list.insertAtHead(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.insertAtTail(40);
    list.insertAtIndex(90,3);
    list.print();

}