class Solution {
    vector<int> vis;
    vector<int> pathvis;
    vector<int> ans;
    bool dfs(int node, vector<vector<int>>& adjlist){
        vis[node] = 1;
        pathvis[node] = 1;
        for(int ne: adjlist[node]){
            if(!vis[ne]){
                if(dfs(ne, adjlist)) return true;
            }else if(pathvis[ne]) return true;
        }
        pathvis[node] = 0;
        ans.push_back(node);
        return false;
    }
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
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
                if(dfs(i, adjlist)) return {};
            }
        }
        return ans;
    }
};
