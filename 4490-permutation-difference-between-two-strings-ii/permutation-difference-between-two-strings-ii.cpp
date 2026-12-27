class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.size();
        vector<queue<int>> ind(26);
        for(int i=0; i<n; i++) ind[t[i]-'a'].push(i);
        long long ans = 0;
        for(int i=0; i<n; i++){
            ans += abs(i - ind[s[i]-'a'].front());
            ind[s[i]-'a'].pop();
        }
        return ans;
    }
};