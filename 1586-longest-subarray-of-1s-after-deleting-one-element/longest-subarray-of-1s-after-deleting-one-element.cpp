class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 0;
        vector<int> pre(n, 0), suf(n, 0);
        pre[0] = (nums[0]==1)? 1 : 0;
        for(int i=1; i<n; i++){
            if(nums[i]) pre[i] = pre[i-1]+1;
            else pre[i] = 0; 
        }
        suf[n-1] = (nums[n-1]==1)? 1 : 0;
        for(int i=n-2; i>=0; i--){
            if(nums[i]) suf[i] = suf[i+1]+1;
            else suf[i] = 0; 
        }
        int ans = max(suf[1], pre[n-2]);
        for(int i=1; i<n-1; i++){
            ans = max(ans, pre[i-1]+suf[i+1]);
        }
        return ans;
    }
};