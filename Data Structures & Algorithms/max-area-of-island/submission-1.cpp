class Solution {
    vector<vector<int>> vis;
    int n, m;
    vector<int> s;
    void dfs(int row, int col, vector<vector<int>>& grid, int& count){
        count++;
        vis[row][col] = 1;
        vector<int> dr = {-1, 1, 0, 0};
        vector<int> dc = {0, 0, -1, 1};
        for(int i=0; i<4; i++){
            int nr = row+dr[i];
            int nc = col+dc[i];
            if(nr>=0 && nc >= 0 && nr < n && nc < m && grid[nr][nc] == 1 && !vis[nr][nc]){
                dfs(nr, nc, grid, count);
            }
        }
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        vis.assign(n, vector<int>(m, 0));
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j] == 1 && !vis[i][j]){
                    int count = 0;
                    dfs(i, j, grid, count);
                    s.push_back(count);
                }
            }
        }
        int maxi = 0;
        for(int i: s){
            maxi = max(i, maxi);
        }
        return maxi;
    }
};
