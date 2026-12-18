class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis;
        vector<vector<int>> dis;
        vis.assign(n, vector<int>(m, 0));
        dis.assign(n, vector<int>(m, 0));
        queue<pair<pair<int, int>, int>> q;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j] == 2){
                    vis[i][j] = 1;
                    q.push({{i, j}, 0});
                }
            }
        }
        vector<int> dr = {-1, 1, 0, 0};
        vector<int> dc = {0, 0, -1, 1};
        while(!q.empty()){
            int row = q.front().first.first;
            int col = q.front().first.second;
            int st = q.front().second;
            dis[row][col] = st;
            q.pop();
            for(int i=0; i<4; i++){
                int nr = row+dr[i];
                int nc = col+dc[i];
                if(nr >= 0 && nr < n && nc >= 0 && nc < m && !vis[nr][nc] && grid[nr][nc] == 1){
                    vis[nr][nc] = 1;
                    q.push({{nr, nc}, st+1});
                }
            }
        }
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(!vis[i][j] && grid[i][j] == 1) return -1;
            }
        }
        int maxel = INT_MIN;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                maxel = max(maxel, dis[i][j]);
            }
        }
        return maxel;
    }
};
