class Solution {
private:
    void sieve(vector<int> &p){
        p[0] = 0;
        p[1] = 0;
        for(int i=2; i*i <= p.size(); i++){
            if(p[i]){
                for(int j=i*i; j<p.size(); j += i){
                    p[j] = 0;
                } 
            }
        }
    }
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        vector<int> primes(100009, 1);
        sieve(primes);
        vector<int> p;
        for(int i=2; i<primes.size(); i++) if(primes[i]) p.push_back(i); 
        for(int i=0; i<n; i++){
            if(i&1){
                if(primes[nums[i]]){
                    if(nums[i] == 2) ans+=2;
                    else ans++;
                }
            }
            else{
                if(!primes[nums[i]]){
                    auto it = upper_bound(p.begin(), p.end(), nums[i]);
                    ans += ((*it) - nums[i]);
                }
            }
        }
        return ans;
    }
};