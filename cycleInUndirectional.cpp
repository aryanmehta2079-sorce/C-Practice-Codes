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

    bool dfsHelper(int u,unordered_set<int>s,int parent){
        s.insert(u);
        for(int v:l[u]){
            if(s.find(v)==s.end()){
                if(dfsHelper(v,s,u))return true;
            }
            else if(v!=parent) return true;
        }
        return false;
    }
    bool isCycle(){
        unordered_set<int>s;
        for(int src = 0;src<v;src++){
            if(s.find(src)==s.end()){
                if(dfsHelper(src,s,-1)) return true;
            }
        }
        return false;
    }
};
int main(){
    Graph g(5);
    g.add_egde(0,1);
    g.add_egde(0,2);
    g.add_egde(0,3);
    g.add_egde(1,2);
    g.add_egde(3,4);
    cout<<g.isCycle();
    
}