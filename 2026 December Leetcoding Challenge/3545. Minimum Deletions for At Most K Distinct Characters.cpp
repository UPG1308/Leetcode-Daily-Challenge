class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26);

        for(char c: s) f[c - 'a']++;
        sort(f.rbegin(), f.rend());
        int cnt = 0;
        for(int i = k; i < 26; ++i) cnt += f[i];
        return cnt;
    }
};
