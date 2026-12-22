class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> f(26, 0);
        for(auto &c: s){
            f[c-'a']++;
        }
        sort(f.rbegin(), f.rend());
        int ans = 0;
        for(int i=k; i<26; i++) ans += f[i];
        return ans;
    }
};