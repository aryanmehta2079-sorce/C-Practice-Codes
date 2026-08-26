#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
void morrisTraversal(Node*root){
    Node* current = root;
    while(current!=NULL){
        if(current->left!=NULL){
            Node* pred = current->left;
            while(pred->right!=NULL && pred->right!=current)pred = pred->right;

            if(pred->right==NULL){
                pred->right=current;
                current = current->left;
            }
            
            else{
                pred->right = NULL;
                cout<<current->val<<" ";
                current = current->right;
            } 
        }
        else{
            cout<<current->val<<" ";
            current = current->right;
        }
    }
}
int main(){
    Node* a = new Node(10);
    Node* b = new Node(5);
    Node* c = new Node(20);
    Node* d = new Node(2);
    Node* e = new Node(8);
    Node* f = new Node(15);
    Node* g = new Node(25);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    
    morrisTraversal(a);


}