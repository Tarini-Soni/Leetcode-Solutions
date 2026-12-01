
class Solution {
public:
    void getCombinations(int idx, int k, int n,
                         vector<int> &combinations,
                         vector<vector<int>> &ans) {

        // Base case
        if(k == 0 && n == 0) {
            ans.push_back(combinations);
            return;
        }

        // Invalid conditions
        if(idx > 9 || k < 0 || n < 0) {
            return;
        }

        // Inclusion
        combinations.push_back(idx);

        getCombinations(idx+1, k-1, n-idx, combinations, ans);

        // Backtracking
        combinations.pop_back();

        // Exclusion
        getCombinations(idx+1, k, n, combinations, ans);
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> combinations;

        getCombinations(1, k, n, combinations, ans);

        return ans;
    }
};
