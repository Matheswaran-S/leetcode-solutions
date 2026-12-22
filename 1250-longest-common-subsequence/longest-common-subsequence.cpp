class Solution {
public:
    int longestCommonSubsequence(string t1, string t2) {
        int n = t1.size(), m = t2.size();
        vector<vector<int>> dp(n, vector<int>(m, 0));
        dp[0][0] = (t1[0] == t2[0])? 1 : 0;
        for(int j=1; j<m; j++) dp[0][j] = max((int)(t1[0] == t2[j]),dp[0][j-1]);
        for(int i=1; i<n; i++) dp[i][0] = max((int)(t1[i] == t2[0]),dp[i-1][0]);
        for(int i=1; i<n; i++){
            for(int j=1; j<m; j++){
                if(t1[i] == t2[j]) dp[i][j] = 1+dp[i-1][j-1];
                else dp[i][j] = max(dp[i][j], max(dp[i-1][j], dp[i][j-1]));
            }
        }
        return dp[n-1][m-1];
    }
};