class Solution {
public:
    vector<vector<int>> graph(vector<vector<int>>&edges,int n){
        vector<vector<int>>adjlist(n+1);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];

            adjlist[u].push_back(v);
            adjlist[v].push_back(u);
        }
        return adjlist;
    }
    void dfs(int n,vector<vector<int>>&adjlist,vector<int>&visited,int src){
        visited[src]=1;
        for(auto it:adjlist[src]){
            if(!visited[it]){
                dfs(n,adjlist,visited,it);
            }
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adjlist=graph(edges,n);
        vector<int>visited(n+1,0);
        dfs(n,adjlist,visited,source);
        
        if(visited[destination]==1) return true;
        else return false;

    }
};