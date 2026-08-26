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
// void preorder(Node* root){
//     if(root==NULL)return;
//     cout<<root->val<<" ";
//     preorder(root->left);
//     preorder(root->right);
// }
// void postorder(Node* root){
//         if(root==NULL)return;
//         postorder(root->left);
//         postorder(root->right);
//         cout<<root->val<<" ";
// }
void preorder(Node* root){
    if(root==NULL)return;
    stack<Node*>s;
    s.push(root);
    while(s.size()>0){
        Node* temp = s.top();
        s.pop();
        cout<<temp->val<<" ";
        if(temp->right!=NULL)s.push(temp->right);
        if(temp->left!=NULL)s.push(temp->left);
    }
}
void postorder(Node* root){
    if(root==NULL)return;
    stack<Node*>s;
    s.push(root);
    while(s.size()>0){
        Node* temp = s.top();
        if(temp->left==NULL && temp->right==NULL){
            cout<<temp->val<<" ";
            s.pop();
        }
        else{
        if(temp->right!=NULL){
            s.push(temp->right);
            temp->right = NULL;
        }
        if(temp->left!=NULL){
            s.push(temp->left);
            temp->left = NULL;
        }
    }
}
}
int main(){

    Node *a = new Node(1);
    Node *b = new Node(2);
    Node *c = new Node(3);
    Node *d = new Node(4);
    Node *e = new Node(5);
    Node *f = new Node(6);
    Node *g = new Node(7);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;

    postorder(a);
}