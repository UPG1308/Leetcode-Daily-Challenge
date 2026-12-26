class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> f(101), ans;
        for(int i: bulbs) f[i] ^= 1;
        for(int i = 1; i <= 100; ++i){
            if(f[i]) ans.push_back(i);
        }
        return ans;
    }
};
