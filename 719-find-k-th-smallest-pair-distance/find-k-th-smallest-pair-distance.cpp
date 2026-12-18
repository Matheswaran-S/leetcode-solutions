class Solution {
public:
    int fun(vector<int> &nums, int m){
        int l=0, r=1, ans = 0;
        while(r < nums.size()){
            while(nums[r]-nums[l] > m) l++;
            ans += (r-l);
            r++;
        }
        return ans;
    }
    int smallestDistancePair(vector<int>& nums, int k) {
        int n =  nums.size();
        sort(nums.begin(), nums.end());
        // 1 3 5 8 10 15 19   k = 3
        // m = 3
        // 1+1+1=3
        int lo = 0, hi = INT_MAX, res;
        while(lo <= hi){
            int mid = lo+(hi-lo)/2;
            cout<<mid<<endl;
            if(fun(nums, mid) >= k){
                res = mid;
                hi = mid-1;
            }
            else lo = mid+1;
        }
        return res;
    }
};