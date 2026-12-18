class Solution {
public:
    int helper(vector<int>& nums, int n, int start, int end, int target) {

        vector<int> dp(n, -1);

        dp[0] = 0;

        for(int end = 1; end < n; end++) {

            for(int start = 0; start < end; start++) {

                int diff = nums[end] - nums[start];

                if(dp[start] != -1 && abs(diff) <= target) {

                    dp[end] = max(dp[end], dp[start] + 1);

                }
            }
        }

        return dp[n-1];
    }

    int maximumJumps(vector<int>& nums, int target) {

        int n = nums.size();

        return helper(nums, n, 0, 1, target);
    }
};
