class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int n = nums.size(), ans = 0;
        for(int i=0; i<n; i++){
            int num = nums[i];
            while(num){
                ans += (num%10 == digit);
                num /= 10;
            }
        }
        return ans;
    }
};