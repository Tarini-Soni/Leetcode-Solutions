class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> freq;
        int length = INT_MAX;

        for(int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }

        int maxFreq = 0;

        for(auto it : freq) {
            if(it.second > maxFreq) {
                maxFreq = it.second;
            }
        }

        unordered_map<int, int> first, last;

        for(int i = 0; i < n; i++) {
            if(first.find(nums[i]) == first.end()) {
                first[nums[i]] = i;
            }

            last[nums[i]] = i;
        }

        for(auto it : freq) {
            if(it.second == maxFreq) {
                length = min(length, last[it.first] - first[it.first] + 1);
            }
        }

        return length;
    }
};
