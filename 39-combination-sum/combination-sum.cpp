class Solution {
public:
    set<vector<int>> s;

    void getAllCombinations(vector<int> &candidates , int idx, int target, vector<vector<int>> &ans, vector<int> &combinations){
        int n = candidates.size();


        if(idx == n || target < 0){
            return;
        }

        if(target == 0){
            if(s.find(combinations) == s.end()){
                s.insert(combinations);
                ans.push_back({combinations});
            }
            return;
        }

        combinations.push_back(candidates[idx]);
        
        //single inclusion
        getAllCombinations(candidates, idx+1, target -candidates[idx], ans, combinations);
        //multiple combinations
        getAllCombinations(candidates, idx, target -candidates[idx] , ans, combinations);

        //back tracking
        combinations.pop_back();
        
        //exclusion 
        getAllCombinations(candidates, idx+1, target, ans, combinations);
    }



    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> combinations;


        getAllCombinations(candidates, 0, target, ans, combinations);

        return ans;
    }
};