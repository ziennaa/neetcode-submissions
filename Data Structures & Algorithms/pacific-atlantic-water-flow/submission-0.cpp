class Solution {
    int n, m;
    void dfs(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& vis){
        if(vis[i][j]) return;
        vis[i][j] = 1;
        vector<int> dr = {-1, 1, 0, 0};
        vector<int> dc = {0, 0, -1, 1};
        for(int k=0; k<4; k++){
            int nr = i+dr[k];
            int nc = j+dc[k];
            if(nr >= 0 && nc >= 0 && nr < n && nc < m && !vis[nr][nc] && grid[nr][nc] >= grid[i][j]){
                dfs(nr, nc, grid, vis);
            }
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        n = heights.size();
        m = heights[0].size();
        vector<vector<int>> pac;
        vector<vector<int>> atl;
        pac.assign(n, vector<int>(m, 0));
        atl.assign(n, vector<int>(m, 0));
        for(int i=0; i<n; i++){
            dfs(i, 0, heights, pac);
            dfs(i, m-1, heights, atl);
        }
        for(int i=0; i<m; i++){
            dfs(0, i, heights, pac);
            dfs(n-1, i, heights, atl);
        }
        vector<vector<int>> ans;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(pac[i][j] && atl[i][j]) ans.push_back({i, j});
            }
        }
        return ans;
    }
};
