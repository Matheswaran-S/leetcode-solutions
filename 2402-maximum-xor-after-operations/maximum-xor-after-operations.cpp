class Solution {
public:
    int maximumXOR(vector<int>& nums) {
        int n = nums.size();
        vector<int> f(32, 0);
        for(int i=0; i<n; i++){
            for(int j=0; j<32; j++){
                if(nums[i] & (1<<j)) f[j]++;
            }
        }
        int ans = 0;
        for(int i=31; i>=0; i--){
            if(f[i]) ans += (1<<i);
        }
        return ans;
    }
};