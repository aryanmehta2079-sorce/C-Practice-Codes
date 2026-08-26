#include<bits/stdc++.h>
using namespace std;
struct Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int value){
        this->val = value;
        this->left = NULL;
        this->right = NULL;
    }
};
Node* insert(Node* root,int val){
    if(root==NULL)return root = new Node(val);
    if(val<root->val)root->left = insert(root->left,val);
    else root->right = insert(root->right,val);
    return root;
}
int ans = -1;
void inorder(Node* root,int k,int &count){
    if(root==NULL)return;
    inorder(root->left,k,count);
    count++;
    if(count==k){
        ans =  root->val;
        return;
    }
    inorder(root->right,k,count);
}
int main(){
    int n;
    cin>>n;
    Node* root = NULL;
    for(int i = 0;i<n;i++){
        int a;
        cin>>a;
        root = insert(root,a);
    }
    int k;
    cin>>k;
    int count = 0;
    inorder(root,k,count);
    cout<<ans;
}