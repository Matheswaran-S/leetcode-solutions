class Solution {
public:
    int pivotInteger(int n) {
        int lo = 1, hi = n;
        while(lo <= hi){
            int x = lo+(hi-lo)/2;
            int s = x*(x+1)/2, rs = n*(n+1)/2 -s+x;
            if(s == rs) return x;
            else if(s > rs) hi = x-1;
            else lo = x+1;
        }
        return -1;
    }
};