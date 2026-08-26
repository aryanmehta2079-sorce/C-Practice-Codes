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
void preorder(Node *root)
{
    if (root == NULL)
        return;
    cout << root->val;
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node *root)
{
    if (root == NULL)
        return;
    inorder(root->left);
    cout << root->val;
    inorder(root->right);
}

void postorder(Node *root)
{
    if (root == NULL)
        return;
    inorder(root->left);
    inorder(root->right);
    cout << root->val;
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
void nLevelElementsRev(Node *root, int x, int helper)
{
    if (root == NULL)return;
    if (x == helper){
        cout << root->val<<" ";
        return;
    }
    nLevelElementsRev(root->right, x, helper+1);
    nLevelElementsRev(root->left, x, helper+1);
}
int height(Node* root){
    if(root==NULL)return 0;
    return 1+max(height(root->left),height(root->right));
}
void allLevelElements(Node *root, int helper){
    int h = height(root);
    for(int i = 1;i<=h;i++){
        nLevelElements(root,i,1);
        cout<<endl;
    }
}
void allLevelElementsRev(Node *root, int helper){
    int h = height(root);
    for(int i = 1;i<=h;i++){
        nLevelElementsRev(root,i,1);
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
int main()
{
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

    // preorder(a);
    // cout<<" ";
    // inorder(a);
    // cout<<" ";
    // postorder(a);

    // nLevelElements(a, 3, 1);
    // allLevelElementsRev(a, 1);
    // cout<<height(a);
    levelOrderQueue(a);}