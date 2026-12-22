class Solution {
    vector<int> par;
    int find(int node){
        while(par[node] != node){
            node = par[node];
        }
        return node;
    }
    bool unite(int a, int b){
        int p1 = find(a);
        int p2 = find(b);
        if(p1 == p2) return false;
        par[p2] = p1;
        return true;
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        par.resize(n);
        for(int i=0; i<n; i++){
            par[i]=i;
        }
        int count = n;
        for(auto h: edges){
            if(unite(h[0], h[1])) count--;
        }
        return count;
    }
};
