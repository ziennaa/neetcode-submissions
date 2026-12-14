/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
    unordered_map<Node*, Node*> vis;
    Node* dfs(Node* n){
        if(n == NULL) return NULL;
        if(vis.count(n)) return vis[n];
        Node* copy = new Node(n->val);
        vis[n] = copy;
        for(auto it: n->neighbors){
            copy->neighbors.push_back(dfs(it));
        }
        return copy;
    }
public:
    Node* cloneGraph(Node* node) {
        return dfs(node);
    }
};
