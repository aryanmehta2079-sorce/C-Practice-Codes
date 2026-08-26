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
// Node* construct(int arr[],int n){
//     queue<Node*>q;
//     Node* root = new Node(arr[0]);
//     q.push(root);
//     int i = 1,j=2;
//     while(q.size()>0 && i<n ){
//         Node* temp = q.front();
//         q.pop();
//         Node* left;
//         Node* right;
//         if(arr[i]!=INT_MIN) left = new Node(arr[i]);
//         else left = NULL;
//         if(arr[j]!=INT_MIN && j!=n) right = new Node(arr[j]);
//         else right = NULL;
//         temp->left = left;
//         temp->right = right;
//         if(left!=NULL)q.push(left);
//         if(right!=NULL)q.push(right);
//         i += 2;
//         j += 2;
//     }
//     return root;
// }
Node* construct(vector<int>v){
    int n = v.size();
    queue<Node*>q;
    Node* root = new Node(v[0]);
    q.push(root);
    int i = 1,j = 2;
    while(q.size()>0 && i<n){
        Node* temp = q.front();
        q.pop();
        Node *left;
        Node*right;
        if(v[i]!=INT_MIN)left = new Node(v[i]);
        else left = NULL;
        if(j!=n && v[j]!=INT_MIN)right = new Node(v[j]);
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
    int arr[] = {1,2,3,4,5,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int>v(arr,arr+n);
    Node* root = construct(v);
    levelOrderQueue(root);

}