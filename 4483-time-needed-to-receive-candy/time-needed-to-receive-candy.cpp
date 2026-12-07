class Solution {
public:
    int candyDistribution(int a, int c) {
        c++;
        int a4 = (a+3)/4, c8 = (c+7)/8;
        if(a4 >= c8) return max(0, 5*(c8-1));
        return max(0, 5*((a+c+11)/12 - 1));
    }
};