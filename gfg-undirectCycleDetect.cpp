#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    bool cycleDfs(int u,unordered_set<int>&s,int parent,vector<vector<int>>&adj){
        s.insert(u);
        for(int v:adj[u]){
            if(s.find(v)==s.end()){
                if(cycleDfs(v,s,u,adj))return true;
            }
            else if(v!=parent)return true;
        }
        return false;
    }
    bool isCycle(int V, vector<vector<int>>& edges) {
        vector<vector<int>>adj(V);
        for(auto edge:edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        unordered_set<int>s;
        for(int i = 0;i<V;i++){
            if(s.find(i)==s.end()){
                if(cycleDfs(i,s,-1,adj))return true;
            }
        }
        return false;
        
    }
};