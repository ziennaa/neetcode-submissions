class Solution {
    vector<int> vis;
    void dfs(int node, vector<vector<int>>& adjlist){
        vis[node] = 1;
        for(int ne: adjlist[node]){
            if(!vis[ne]) dfs(ne, adjlist);
        }
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adjlist(n);
        vis.assign(n, 0);
        for(auto h: edges){
            int a =h[0];
            int b = h[1];
            adjlist[a].push_back(b);
            adjlist[b].push_back(a);
        }
        int count = 0;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                count++;
                dfs(i, adjlist);
            }
        }
        return count;
    }
};
