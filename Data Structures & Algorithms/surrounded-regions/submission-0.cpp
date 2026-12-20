class Solution {
    int n, m;
    void dfs(int i, int j, vector<vector<char>>& board, vector<vector<int>>& vis){
        if(vis[i][j] || board[i][j] == 'X') return;
        vis[i][j] = 1;
        vector<int> dr = {-1, 1, 0, 0};
        vector<int> dc = {0, 0, -1, 1};
        for(int k=0; k<4; k++){
            int nr = i+dr[k];
            int nc = j+dc[k];
            if(nr >= 0 && nc >= 0 && nr < n && nc < m && !vis[nr][nc] && board[nr][nc] == 'O') dfs(nr, nc, board, vis);
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        n = board.size();
        m = board[0].size();
        vector<vector<int>> vis;
        vis.assign(n, vector<int>(m, 0));
        for(int i=0; i<n; i++){
            dfs(i, 0, board, vis);
            dfs(i, m-1, board, vis);
        }
        for(int i=0; i<m; i++){
            dfs(0, i, board, vis);
            dfs(n-1, i, board, vis);
        }
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(!vis[i][j] && board[i][j] == 'O') board[i][j] = 'X';
            }
        }
    }
};
