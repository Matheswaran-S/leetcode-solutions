#define mod 1000000007
class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        /*1 - 1
        2 - 1

        1 - 2
        2 - 2
        3 - 1

        1 - 4
        2 - 5*/
        int n = nums.size();
        vector<int> frq(101, 0);
        int ans = 0;
        for(int i=1; i<=nums[0]; i++) frq[i] = 1;
        for(int i=1; i<n; i++){
            vector<int> temp(101, 0);
            for(int j=1; j<=nums[i]; j++){
                if(j > 1) temp[j] = (temp[j]%mod + frq[j-1]%mod)%mod;
                temp[j] = (temp[j]%mod + frq[j]%mod)%mod;
                if(j < 100) temp[j] = (temp[j]%mod + frq[j+1]%mod)%mod;
            }
            for(int k=1; k<=100; k++) frq[k] = temp[k];
        }
        for(int i=1; i<=100; i++) ans = (ans%mod + frq[i]%mod)%mod;
        return ans;
    }
};