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
int levels(Node* root){
    if(root==NULL)return 0;
    return 1+ max(levels(root->left),levels(root->right));
}
void leftSide(Node*root,int level,vector<int>&ans){
    if(root==NULL)return;
    ans[level] = root->val;
    leftSide(root->right,level+1,ans);
    leftSide(root->left,level+1,ans);
}
vector<int>leftSideView(Node* root){
    vector<int>ans(levels(root),0);
    leftSide(root,0,ans);
    return ans;
}
int main(){


    Node *a = new Node(1);
    Node *b = new Node(7);
    Node *c = new Node(9);
    Node *d = new Node(2);
    Node *e = new Node(6);
    Node *f = new Node(0);
    Node *g = new Node(8);
    Node *h = new Node(7);
    Node *i = new Node(13);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = NULL;
    c->right = f;
    d->left = NULL;
    d->right  = NULL;
    e->left = g;
    e->right = h;
    f->left = i;
    f->right = NULL;

    vector<int>ans = leftSideView(a);
    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}