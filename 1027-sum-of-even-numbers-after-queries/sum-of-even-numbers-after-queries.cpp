class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int odd = 0, even = 0;
        int n = nums.size(), m = queries.size();
        for(int i=0; i<n; i++){
            if(nums[i]&1) odd += nums[i];
            else even += nums[i];
        }
        vector<int> ans(m);
        for(int i=0; i<m; i++){
            int ind = queries[i][1], val = queries[i][0];
            bool od = nums[ind]%2;
            if(od && (val&1)){
                odd -= nums[ind];
                nums[ind] += val;
                even += nums[ind];
            }
            else if(!od & (val%2 == 0)){
                even += val;
                nums[ind] += val;
            }
            else if(od && (val%2 == 0)){
                odd += val;
                nums[ind] += val;
            }
            else{
                even -= nums[ind];
                nums[ind] += val;
                odd += nums[ind];
            }
            ans[i] = even;
        }
        return ans;
    }
};