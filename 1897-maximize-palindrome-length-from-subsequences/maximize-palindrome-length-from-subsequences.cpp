class Solution {
public:
    int dfs(string &s, int i, int j, int t, vector<vector<vector<int>>> &dp, int n){
        if(i>j) return 0;
        if(dp[i][j][t] != -1) return dp[i][j][t];
        if(s[i] == s[j]){
            if(t || (i<n && j>=n)){
                if(i == j) return dp[i][j][t] = 1+dfs(s, i+1, j-1, 1, dp, n);
                else return dp[i][j][t] = 2+dfs(s, i+1, j-1, 1, dp, n);
            }
            else return 0;
        }
        else{
            return dp[i][j][t] = max(dfs(s, i, j-1, t, dp, n), dfs(s, i+1, j, t, dp, n));
        }
    }
    int longestPalindrome(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        string s = s1+s2;
        vector<vector<vector<int>>> dp(n+m, vector<vector<int>>(n+m, vector<int>(2, -1)));
        int ans = dfs(s,0,s.size()-1,0,dp,n);
        return (ans > 1)? ans : 0;
    }
};