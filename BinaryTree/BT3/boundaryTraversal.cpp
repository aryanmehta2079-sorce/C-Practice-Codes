#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
Node* construct(int arr[],int n){
    queue<Node*>q;
    Node* root = new Node(arr[0]);
    q.push(root);
    int i = 1,j=2;
    while(q.size()>0 && i<n ){
        Node* temp = q.front();
        q.pop();
        Node* left;
        Node* right;
        if(arr[i]!=NULL) left = new Node(arr[i]);
        else left = NULL;
        if(arr[j]!=NULL && j!=n) right = new Node(arr[j]);
        else right = NULL;
        temp->left = left;
        temp->right = right;
        if(left!=NULL)q.push(left);
        if(right!=NULL)q.push(right);
        i += 2;
        j += 2;
    }
    return root;
}

void nLevelElements(Node *root, int x, int helper)
{
    if (root == NULL)return;
    if (x == helper){
        cout << root->val<<" ";
        helper++;
    }
    else helper++;
    nLevelElements(root->left, x, helper);
    nLevelElements(root->right, x, helper);
}
int levels(Node* root){
    if(root==NULL)return 0;
    return 1+ max(levels(root->left),levels(root->right));
}
void levelOrder(Node* root){
    int n = levels(root);
    for(int i= 1;i<=n;i++){
        nLevelElements(root,i,1);
        cout<<endl;
    }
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
    int arr[] = {1,2,3,4,5,NULL,6,7,NULL,8,NULL,9,10,NULL,11,NULL,12,NULL,13,NULL,14,15,16,NULL,17,NULL,NULL,18,NULL,19,NULL,NULL,NULL,20,21,22,23,NULL,24,25,26,27,NULL,NULL,28,NULL,NULL};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root = construct(arr,n);
    levelOrder(root);

}