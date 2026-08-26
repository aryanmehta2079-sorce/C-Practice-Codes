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
Node* predecessor(Node*root){
    if(root->left==NULL)return NULL;
    Node* pred = root->left;
    while(pred->right!=NULL)pred = pred->right;
    return pred;
}
Node* successor(Node*root){
    if(root->right==NULL)return NULL;
    Node* succ = root->right;
    while(succ->left!=NULL)succ = succ->left;
    return succ;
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
    Node* pred = predecessor(a);
    cout<<pred->val<<endl;
    Node* succ = successor(a);
    cout<<succ->val;


}