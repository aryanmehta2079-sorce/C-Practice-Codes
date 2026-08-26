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
void preorder(Node* root){
    if(root==NULL)return;
    cout<<root->val<<" ";
    preorder(root->left);
    preorder(root->right);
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
void inorder(Node* root){
    if(root==NULL)return;
    stack<Node*>s;
    Node* node = root;
    while(s.size() || node){
        if(node){
            s.push(node);
            node = node->left;
        }
        else{
            Node* temp = s.top();
            s.pop();
            cout<<temp->val<<" ";
            node = temp->right;
        }
    }
}

void leftBoundary(Node* root){
    if(root==NULL)return;
    if(root->left==NULL && root->right==NULL)return;
    cout<<root->val<<" ";
    leftBoundary(root->left);
    if(root->left==NULL)leftBoundary(root->right);
}
void bottomBoundary(Node* root){
    if(root==NULL)return;
    if(root->left==NULL && root->right==NULL)cout<<root->val<<" ";
    bottomBoundary(root->left);
    bottomBoundary(root->right);
}
void rightBoundary(Node* root){
    if(root==NULL)return;
    if(root->left==NULL && root->right==NULL)return;
    rightBoundary(root->right);
    if(root->right==NULL)rightBoundary(root->left);
    cout<<root->val<<" ";
}
void boundary(Node* root){
    leftBoundary(root);
    bottomBoundary(root);
    rightBoundary(root->right);
}
void nLevelElements(Node *root, int level, int helper,vector<int>&ans){
    if (root == NULL)return;
    if (helper==level){
        ans[helper] = root->val;
        return;
    }
    nLevelElements(root->left, level, helper+1,ans);
    nLevelElements(root->right, level, helper+1,ans);
}
int levels(Node* root){
    if(root==NULL)return 0;
    return 1+ max(levels(root->left),levels(root->right));
}
void levelOrder(Node* root,vector<int>&ans){
    int n = ans.size();
    for(int i = 0;i<n;i++){
        nLevelElements(root,i,0,ans);
    }
}
// vector<int>rightSideView(Node* root){
//     vector<int>ans(levels(root),0);
//     levelOrder(root,ans);
//     return ans;
// }
void rightSide(Node*root,int level,vector<int>&ans){
    if(root==NULL)return;
    ans[level] = root->val;
    rightSide(root->left,level+1,ans);
    rightSide(root->right,level+1,ans);
}
vector<int>rightSideView(Node* root){
    vector<int>ans(levels(root),0);
    rightSide(root,0,ans);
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

    vector<int>ans = rightSideView(a);
    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}