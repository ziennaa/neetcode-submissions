class Solution {
    vector<int> vis;
    bool dfs(int node, int par, vector<vector<int>>& adjlist){
        vis[node] = 1;
        for(int ne: adjlist[node]){
            if(!vis[ne]){
                if(dfs(ne, node, adjlist)) return true;
            }
            else if(ne != par) return true;
        }
        return false;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adjlist(n);
        for(auto h: edges){
            int a = h[0];
            int b = h[1];
            adjlist[a].push_back(b);
            adjlist[b].push_back(a);
        }
        vis.assign(n, 0);
        if(dfs(0, -1, adjlist)) return false;
        for(int i=0; i<n; i++){
            if(!vis[i]) return false;
        }
        return true;
        
    }
};
