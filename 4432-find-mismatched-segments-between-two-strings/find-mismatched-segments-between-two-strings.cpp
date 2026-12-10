class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        string x1 = "", x2 = "";
        int n = s1.size();
        vector<vector<string>> ans;
        for(int i=0; i<n; i++){
            if(s1[i] != s2[i]){
                x1 += s1[i];
                x2 += s2[i];
            }
            else{
                if(x1.size() > 0){
                    ans.push_back({x1,x2});
                    x1 = "";
                    x2 = "";
                }
            }
        }
        if(x1.size() > 0) ans.push_back({x1,x2});
        return ans;
    }
};