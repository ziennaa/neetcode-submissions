class Solution {
    bool differ(string& a, string& b){
        int count = 0;
        for(int i=0; i<a.size(); i++){
            if(a[i] != b[i]) count++;
        }
        return count == 1;
    }
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n = wordList.size();
        vector<int> vis(n, 0);
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        while(!q.empty()){
            string word = q.front().first;
            int dist = q.front().second;
            q.pop();
            if(word == endWord) return dist;
            for(int i=0; i<n; i++){
                if(!vis[i] && differ(word, wordList[i])){
                    vis[i] = 1;
                    q.push({wordList[i], dist+1});
                }
            }
        }
        return 0;
    }
};
