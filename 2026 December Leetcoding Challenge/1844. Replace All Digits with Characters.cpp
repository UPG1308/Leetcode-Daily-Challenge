class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for(int i = 0; i < s.size(); ++i){
            if(i & 1) {
                ans += char(((s[i - 1] - 'a') + (s[i] - '0')) % 26 + 'a');
            } else ans += s[i];
        }
        return ans;
    }
};
