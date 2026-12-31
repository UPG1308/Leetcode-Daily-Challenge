class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<int> g(n + 1);
        for(auto edge: edges){
            g[edge[0]]++;
            g[edge[1]]++;
        }
        for(int i = 1; i <= n; ++i){
            if(g[i] == n - 1) return i;
        }
        return -1;
    }
};
