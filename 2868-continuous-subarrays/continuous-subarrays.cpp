class Solution {
public:
    long long continuousSubarrays(vector<int>& nums) {
        unordered_map<int, int> mpp;
        set<int> st;
        int n = nums.size(), l = 0, r = 0;
        long long ans = 0;
        while(r < n){
            st.insert(nums[r]);
            mpp[nums[r]] = r;
            while((!st.empty()) && ((*st.rbegin() - *st.begin()) > 2)){
                if(mpp[nums[l]] == l){
                    st.erase(nums[l]);
                    mpp.erase(nums[l]);
                }
                l++;
            }
            ans += (r-l+1);
            r++;
        }
        return ans;
    }
};