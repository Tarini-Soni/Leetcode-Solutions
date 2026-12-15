class Solution {
public:
    int solve(vector<int>& DP, vector<int>& cost, int i){
       if(i==0){
        return cost[0];
       }

       if(i == 1){
        return cost[1];
       }

       if(DP[i] != -1){
        return DP[i];
       }

       int oneStep = solve(DP, cost , i-1);
       int twoStep = solve(DP, cost , i-2);

       return DP[i] = cost[i] + min(oneStep , twoStep);

    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        vector<int> DP(n , -1);

        return min(solve(DP, cost, n-1) , solve(DP, cost, n-2));
        
    }
};