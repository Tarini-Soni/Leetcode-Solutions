class Solution {
public:
    bool isPalin(string s){
        string s2 = s;
        reverse(s2.begin() , s2.end());

        return s2 == s;
    }

    void getAllPalins(string s ,vector<vector<string>>&ans , vector<string>& partitions){
        int n = s.length();

        if(s.size() == 0){
            ans.push_back(partitions);
            return;
        }

        for(int i =0; i<n; i++){
            string part = s.substr(0, i+1);

            if(isPalin(part)){
                partitions.push_back(part);
                getAllPalins(s.substr(i+1), ans, partitions);
                partitions.pop_back();
            }
        }

    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> partitions;

        getAllPalins(s, ans, partitions);
        
        return ans;

    }
};