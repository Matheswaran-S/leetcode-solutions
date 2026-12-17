class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 1), sol(n, -1);
        sort(nums.begin(), nums.end());
        int ind = 0, mx = 1;
        for(int i=1; i<n; i++){
            for(int j=0; j<i; j++){
                if(nums[i]%nums[j] == 0){
                    if(dp[i] < dp[j]+1){
                        dp[i] = dp[j]+1;
                        sol[i] = j;
                        if(mx < dp[i]){
                            mx = dp[i];
                            ind = i;
                        }
                    }
                }
            }
        }
        vector<int> ans;
        while(ind >= 0){
            ans.push_back(nums[ind]);
            ind = sol[ind];
        }
        return ans;
    }
};