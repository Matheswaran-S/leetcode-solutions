class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int sum = accumulate(nums.begin(), nums.end(), 0);
        ans[0] = sum - (nums[0]*n);
        int add = 0;
        for(int i=1; i<n; i++){
            if(nums[i] != nums[i-1]){
                add += 2*i*(nums[i]-nums[i-1]);
                ans[i] = (sum - (nums[i]*n))+add;
            }
            else ans[i] = ans[i-1];
        }
        return ans;
    }
};