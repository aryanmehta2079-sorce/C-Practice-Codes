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
    void display(){
        for(int i = 0;i<v;i++){
            cout<<i<<" : ";
            for(int neigh : l[i]){
                cout<<neigh<<" ";
            }
            cout<<endl;
        }
    }
};
int main(){
    Graph g(5);
    g.add_egde(0,1);
    g.add_egde(1,2);
    g.add_egde(1,3);
    g.add_egde(2,3);
    g.add_egde(2,4);
    g.display();
    
}