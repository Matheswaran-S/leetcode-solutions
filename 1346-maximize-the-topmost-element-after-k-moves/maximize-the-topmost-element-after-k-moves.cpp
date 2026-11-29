class Solution {
public:
    int maximumTop(vector<int>& nums, int k) {
        int n = nums.size();
        if(n == 1 && (k&1)) return -1;
        if(n == 1 && k%2 == 0) return nums[0];
        if(k > n) return *max_element(nums.begin(), nums.end());
        int mx = -1;
        for(int i=0; i<k-1; i++) mx = max(mx, nums[i]);
        if(k < n) mx = max(mx, nums[k]);
        return mx;
    }
};