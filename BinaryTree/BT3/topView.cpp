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
vector<int> topView(Node* root){
    unordered_map<int,int>m;
    queue<pair<Node*,int>>q;
    pair<Node*,int>r;
    r.first = root;
    r.second = 0;
    q.push(r);
    while(q.size()>0){
        Node* temp = (q.front()).first;
        int level = (q.front()).second;
        q.pop();
        if(m.find(level)==m.end())m[level] = temp->val;
        if(temp->left!=NULL){
            pair<Node*,int>p;
            p.first = temp->left;
            p.second = level-1;
            q.push(p);
        }
        if(temp->right!=NULL){
            pair<Node*,int>p;
            p.first = temp->right;
            p.second = level+1;
            q.push(p);
        }
    }
    int minLevel = INT_MAX;
    int maxLevel = INT_MIN;
    for(auto x:m){
        int level = x.first;
        minLevel = min(minLevel,level);
        maxLevel = max(maxLevel,level);
    }
    vector<int>ans;
    for(int i = minLevel;i<=maxLevel;i++){
        ans.push_back(m[i]);
    }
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
    vector<int>ans = topView(a);
    // topView(a);
    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}