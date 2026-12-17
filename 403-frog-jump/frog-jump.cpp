class Solution {
public:
    bool helper(vector<int>& stones, int index, int lastJump ,vector<vector<int>>& dp){
        int n = stones.size();

        //reached the last stone
        if(index == n-1){
            return true;
        }

        if(dp[index][lastJump] != -1){
            return dp[index][lastJump];
        } 

        //trying the possible combinations
        for(int jump = lastJump -1; jump <= lastJump+1; jump++){
            if(jump <= 0){
                continue;
            }


            int nextPosition = stones[index] + jump;

            //check whether the next position is available
            for(int i= index + 1; i<n ;i++){
                if(stones[i] == nextPosition){
                    if(helper(stones, i,jump, dp)){
                        return dp[index][lastJump] = true;
                    }
                }

                if(stones[i] > nextPosition){
                    break;
                }
            }
        }

        return dp[index][lastJump] = false;
    }
    bool canCross(vector<int>& stones) {
        int n = stones.size();

        if(stones[1] != 1){
            return false;
        }

        vector<vector<int>> dp(n, vector<int>(n + 1, -1));

        return helper(stones, 0, 0, dp);
    }
};