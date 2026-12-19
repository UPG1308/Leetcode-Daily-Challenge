class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for(string ss: words){
            ans += ss;
            if(ans == s) return true;
        }
        return false;
    }
};
