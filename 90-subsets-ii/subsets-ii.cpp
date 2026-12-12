class Solution {
public: 
    void getAllSubsets(vector<int>& nums , vector<vector<int>> &allSubsets,
     int i , vector<int>& ans){
        int n = nums.size();

        if(i == n){
            allSubsets.push_back(ans);
            return;
        }

        //inclusion
        ans.push_back(nums[i]);
        getAllSubsets(nums, allSubsets, i+1, ans);

        //backtrack
        ans.pop_back();
        

        //skipping the suplicate elements
        int idx = i+1;

        while(idx < n && nums[idx] == nums[i]){
            idx++;
        }

        getAllSubsets(nums, allSubsets, idx, ans);

     }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> allSubsets;
        vector<int> ans;

        getAllSubsets(nums, allSubsets, 0, ans);

        return allSubsets;
        
    }
};