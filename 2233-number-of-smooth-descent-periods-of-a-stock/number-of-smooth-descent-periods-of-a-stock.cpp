class Solution {
public:
    long long getDescentPeriods(vector<int>& prices) {
        int n = prices.size();

        int left = 0;
        long long count = 0;

        for(int right = 1; right<n; right++){
            if(prices[right -1] - prices[right] != 1){
                left = right;
            }

            int len = right - left + 1;

            count += len -1;
        }

        return count + n;
        
    }
};