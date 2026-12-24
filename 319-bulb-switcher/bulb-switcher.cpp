class Solution {
public:
    int bulbSwitch(int n) {
        int lo = 0, hi = n, res;
        while(lo <= hi){
            int mid = lo+(hi-lo)/2;
            if(1LL*mid*mid <= n){
                res = mid;
                lo = mid+1;
            }
            else hi = mid-1;
        }
        return res;
    }
};