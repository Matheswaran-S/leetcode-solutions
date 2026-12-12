class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size(), f = -1, s = -1;
        for(int i=0; i<n; i++){
            if(abs(nums[i]) >= f){
                s = f;
                f = abs(nums[i]);
            }
            else if(abs(nums[i]) > s) s = abs(nums[i]);
        }
        return 1LL*f*s*100000;
    }
};