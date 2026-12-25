class Solution {
    vector<int> par;
    vector<int> size;
    int find(int node){
        if(par[node] == node) return node;
        return par[node] = find(par[node]);
    }
    bool unite(int a, int b){
        int p1 = find(a);
        int p2 = find(b);
        if(p1 == p2) return false;
        if(size[p1] < size[p2]){
            par[p1] = p2;
            size[p2] += size[p1];
        }else{
            par[p2] = p1;
            size[p1] += size[p2];
        }
        return true;
    }
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n= edges.size();
        par.resize(n+1);
        size.assign(n+1, 1);
        for(int i=0; i<n+1; i++) par[i] = i;
        for(auto h: edges){
            if(!unite(h[0], h[1])) return h;
        }
        return {};
    }
};
