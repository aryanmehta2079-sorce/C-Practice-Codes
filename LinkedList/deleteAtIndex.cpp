#include<iostream>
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
class LinkedList{ //user defined data structure
public:
    Node* head;
    Node* tail;
    int size;
    LinkedList(){
        head = tail = NULL;
        size = 0;
    }
    void insertAtEnd(int value){
        Node* temp = new Node(value);
        if(size==0){
            head = temp;
            tail = temp;
        }
        else{
            tail->next = temp;
            tail = temp;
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
        if(index == 0){
            newNode->next = head;
            head = newNode;
        }
        else{
        while(count!=index-1){
            count++;
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
        }
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    void getElement(int index){
        Node* temp = head;
        if(index==size-1){
            cout<<tail->val<<endl;
            return;
        }
        for(int i = 0;i<index;i++){
            temp = temp->next;
        }
        cout<<temp->val<<endl;
    }
    void deleteAtIndex(int index){
        int count = 0;
        Node* temp = head;
        if(index<0 || index>size){
            cout<<"Invalid index"<<endl;
            return;
        }
        if(head==NULL){
            cout<<"LinkedList is empty"<<endl;
            return;
        }
        if(index == 0){
            head = head->next;
        }
        else{
        while(count!=index-1){
            count++;
            temp = temp->next;
        }
        temp->next = temp->next->next;
        }
    }
};

int main(){

    LinkedList ll;
    ll.insertAtEnd(10);
    ll.insertAtEnd(20);
    ll.insertAtEnd(30);
    ll.insertAtEnd(40);
    ll.insertAtEnd(50);
    ll.insertAtIndex(70,2); 
    ll.display(); 
    ll.deleteAtIndex(3);
    ll.display();

}