class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();
        unordered_map<char,unordered_set<char>> mpp;
        for(int i=0; i<mappings.size(); i++){
            mpp[mappings[i][0]].insert(mappings[i][1]);
        }
        for(int i=0; i<=n-m; i++){
            bool ok = true;
            for(int j=i; j<i+m; j++){
                if((sub[j-i] == s[j]) || (mpp[sub[j-i]].find(s[j]) != mpp[sub[j-i]].end())) continue;
                else{
                    ok = false;
                    break;
                }
            }
            if(ok) return true;
        }
        return false;
    }
};