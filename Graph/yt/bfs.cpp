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
    void bfs(){  //O(V+E)
        queue<int>q;
        vector<int>visited(v,false);
        q.push(0);
        visited[0] = true;
        while(q.size()){
            int u = q.front(); // src-dest ->  u-v
            q.pop();
            cout<<u<<" ";
            for(int v: l[u]){ //v -> immediate neighbour
                if(!visited[v]){
                    visited[v] = true;
                    q.push(v);

                }
            }

        }
        cout<<endl;
    }

    void bfs_set(){
        queue<int>q;
        unordered_set<int>s;
        q.push(0);
        s.insert(0);
        while(q.size()){
            int u = q.front(); // src-dest ->  u-v
            q.pop();
            cout<<u<<" ";
            for(int v: l[u]){ //v -> immediate neighbour
                if(s.find(v)==s.end()){
                    s.insert(v);
                    q.push(v);

                }
            }

        }
        cout<<endl;
    }
};
int main(){
    Graph g(5);
    g.add_egde(0,1);
    g.add_egde(1,2);
    g.add_egde(1,3);
    g.add_egde(2,3);
    g.add_egde(2,4);
    g.bfs();
    
}