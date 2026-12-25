class Solution {
public:
    int rec(string &s, int i, int val, int sum, int num){
        if(i == s.size()){
            if(val+sum == num) return true;
            return false;
        }
        if(rec(s, i+1, s[i]-'0', sum+val, num) || rec(s, i+1, val*10+(s[i]-'0'), sum, num)) return true;
        return false;
    }
    int punishmentNumber(int n) {
        int ans = 0;
        for(int i=1; i<=n; i++){
            string s = to_string(i*i);
            if(rec(s, 0, 0, 0, i)) ans += (i*i);
        } 
        return ans;
    }
};