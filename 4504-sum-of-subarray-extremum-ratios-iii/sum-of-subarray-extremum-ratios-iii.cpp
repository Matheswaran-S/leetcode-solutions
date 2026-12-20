class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        int c = 1;
        for(int i=1; i<n; i++){
            if(nums[i] != nums[i-1]){
                ans += (1LL*c*(c+1))/2;
                c = 1;
            }
            else c++;
        }
        ans += (1LL*c*(c+1))/2;
        return ans;
    }
};