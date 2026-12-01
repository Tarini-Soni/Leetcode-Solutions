
class Solution {
public:
    void getAllCombinations2(vector<int> &candidates, int idx, int target,
         vector<vector<int>> &ans,
         vector<int> &combinations) {

        int n = candidates.size();

        if(target == 0) {
            ans.push_back(combinations);
            return;
        }                            

        if(idx == n || target < 0) {
            return;
        }


        // Inclusion
        combinations.push_back(candidates[idx]);

        getAllCombinations2(candidates, idx+1, target-candidates[idx],
             ans, combinations);

        // Backtracking
        combinations.pop_back();

        // Exclusion

        int next = idx + 1;

        while(next < n && candidates[next] == candidates[idx]) {
            next++;
        }
        getAllCombinations2(candidates, next, target, ans, combinations);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> combinations;

        sort(candidates.begin(), candidates.end());

        getAllCombinations2(candidates, 0, target, ans, combinations);

        return ans;
    }
};
