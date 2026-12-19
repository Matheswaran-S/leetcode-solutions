class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size(), m = words.size();
        int k = 0, i=0;
        while(i<n){
            int j=0;
            bool ok = false;
            while(k < m && j < words[k].size() && i < n){
                if(s[i] == words[k][j]){
                    i++;
                    j++;
                }
                else return false;
                if(j == words[k].size()) ok = true;
            }
            if(!ok) return false;
            k++;
        }
        return true;
    }
};