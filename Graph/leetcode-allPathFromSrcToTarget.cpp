#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    void dfs(int u,vector<vector<int>>&graph,vector<int>&path,vector<vector<int>>&ans){
        path.push_back(u);
        if(u==graph.size()-1){
            ans.push_back(path);
            path.pop_back();
            return;
        }
        for(int v:graph[u]){
            dfs(v,graph,path,ans);
        }
        path.pop_back();

    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> ans;
        vector<int>path;
        dfs(0,graph,path,ans);
        return ans;
    }
};