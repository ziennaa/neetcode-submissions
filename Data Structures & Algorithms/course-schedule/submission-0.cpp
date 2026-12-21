class Solution {
    vector<int> vis;
    vector<int> pathvis;
    bool dfs(int node, vector<vector<int>>& adjlist){
        vis[node] = 1;
        pathvis[node] = 1;
        for(int nei : adjlist[node]){
            if(!vis[nei]){
                if(dfs(nei, adjlist)) return true;
            }
            else if(pathvis[nei]) return true;
        }
        pathvis[node] = 0;
        return false;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjlist(numCourses);
        for(auto h: prerequisites){
            int a = h[0];
            int b = h[1];
            adjlist[a].push_back(b);
        }
        vis.assign(numCourses, 0);
        pathvis.assign(numCourses, 0);
        for(int i=0; i<numCourses; i++){
            if(!vis[i]){
                if(dfs(i, adjlist)) return false;
            }
        }
        return true;

    }
};
