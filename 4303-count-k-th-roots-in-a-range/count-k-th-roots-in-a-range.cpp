class Solution {
public:
    int bs(int n,int k){
        int lo = 0, hi = n, res=0;
        while(lo <= hi){
            int mid = lo+(hi-lo)/2;
            long long x = 1;
            bool ok = true;
            for(int j=1; j<=k; j++){
                x = x*mid;
                if(x > n){
                    ok = false;
                    break;
                }
            }
            if(ok){
                res = mid;
                lo = mid+1;
            }
            else hi = mid-1;
        }
        return res;
    }
    int countKthRoots(int l, int r, int k) {
        return bs(r, k) - bs(l-1, k) + (l == 0);
    }
};