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
void inorder(Node*root,vector<int>&arr){
    if(root==NULL)return;
    inorder(root->right,arr);
    arr.push_back(root->val);
    inorder(root->left,arr);
}
void preorder(Node*root,vector<int>&arr,int &i){
    if(root==NULL)return;
    root->val = arr[i++];
    preorder(root->left,arr,i);
    preorder(root->right,arr,i);
}
bool isMax(Node*root){
    if(root==NULL)return true;
    if(root->left && root->val<root->left->val)return false;
    if(root->right && root->val<root->right->val)return false;
    return isMax(root->left) && isMax(root->right);
}

bool isCBT(Node* root){
    if(root==NULL)return true;
    queue<Node*>q;
    q.push(root);
    bool nullfound = false;
    while(q.size()>0){
        Node* temp = q.front();
        q.pop();
        if(temp==NULL)nullfound = true;
        else{
            if(nullfound) return false;
            q.push(temp->left);
            q.push(temp->right);
        }
    }
    return true;
}

void levelOrderQueue(Node *root){ //BFS
    queue<Node*>q;
    q.push(root);
    while(q.size()>0){
        Node* temp = q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=NULL)q.push(temp->left);
        if(temp->right!=NULL)q.push(temp->right);
    }
    cout<<endl;
}
int main(){
    Node* a = new Node(10);
    Node* b = new Node(5);
    Node* c = new Node(16);
    Node* d = new Node(1);
    Node* e = new Node(8);
    Node* f = new Node(12);
    Node* g = new Node(20);
    a->left = b;a->right = c;
    b->left = d;b->right = e;
    c->left = NULL;c->right = g;

    if(isCBT(a) && isMax(a))cout<<"MaxHeap";
    else cout<<"Not a MaxHeap";
    cout<<endl;


    vector<int>arr;
    inorder(a,arr);
    int i = 0;
    preorder(a,arr,i);

    if(isCBT(a) && isMax(a))cout<<"MaxHeap";
    else cout<<"Not a MaxHeap";
    cout<<endl;

}