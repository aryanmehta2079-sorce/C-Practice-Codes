#include<bits/stdc++.h>
using namespace std;
class Graph{
    int v;
    list<int>*l;
    public:
    Graph(int v){
        this->v = v;
        l = new list<int>[v];
    }
    void add_egde(int src,int dest){
        l[src].push_back(dest);
        l[dest].push_back(src);
    }

    void dfsHelper(int u,unordered_set<int>s){
        cout<<u<<" ";
        s.insert(u);
        for(int v:l[u]){
            if(s.find(v)==s.end()){
                dfsHelper(v,s);
            }
        }
    }
    void dfs(){
        int src = 0;
        unordered_set<int>s;
        dfsHelper(src,s);
    }
};
int main(){
    Graph g(5);
    g.add_egde(0,1);
    g.add_egde(1,2);
    g.add_egde(1,3);
    g.add_egde(2,4);
    g.dfs();
    
}