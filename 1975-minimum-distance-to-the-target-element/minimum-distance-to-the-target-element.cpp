class Solution {
public:
    int getMinDistance(vector<int>& nums, int target, int start) {
        int n = nums.size();
        
        int ans = INT_MAX;
        int diff = 0;

        for(int i =0; i<n; i++){
            if(nums[i] == target){
                diff = abs(start - i);
                ans = min(ans, diff);
            }
        }
        return ans;
        
    }
};