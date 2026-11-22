class Solution {
public:
    int maxSelectedElements(vector<int>& nums) {
        sort(begin(nums), end(nums));
        unordered_map<int, int> dp;
        int result = 0;
        for(int num: nums) {
            dp[num+1] = dp[num] + 1;
            dp[num] = dp[num-1] + 1;
            result = max(result, max(dp[num+1], dp[num]));
        }
        return result;
    }
};
