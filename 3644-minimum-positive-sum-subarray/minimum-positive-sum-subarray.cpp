class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int ans = INT_MAX, n = nums.size();
        vector<int> pre(n+1,0);
        for(int i=1; i<=n; i++) pre[i] = nums[i-1]+pre[i-1];
        for(int i=0; i<n; i++){
            for(int j=l; j<=r; j++){
                if(i+j <= n){
                    if(pre[i+j]-pre[i] > 0) ans = min(ans,pre[i+j]-pre[i]);
                }
            }
        }
        return ans == INT_MAX? -1 : ans;
    }
};