class Solution {
public:
    vector<long long> getMin(vector<int>& nums, bool isLess){
        int n = nums.size();
        vector<long long> ans(n);
        vector<int> st{-1};

        for(int i = 0;i <= n; ++i){
            while(st.size() > 1 && (i == n || (!isLess && nums[st.back()] >= nums[i]) || (isLess && nums[st.back()] <= nums[i]))){
                int top = st.back();
                st.pop_back();
                long long left = top - st.back();
                long long right = i - top;
                ans[top] = left * right;
            }
            st.push_back(i);
        }
        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<long long> maxi = getMin(nums, true);
        vector<long long> mini = getMin(nums, false);
        long long sum = 0;

        for(int i = 0; i < n; ++i){
            sum += (maxi[i] - mini[i]) * nums[i];
        }
        return sum;
    }
};
