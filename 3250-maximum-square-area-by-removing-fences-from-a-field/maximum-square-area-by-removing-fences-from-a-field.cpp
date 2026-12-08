#define mod 1000000007
class Solution {
public:
    int maximizeSquareArea(int m, int n, vector<int>& hFences, vector<int>& vFences) {
        hFences.push_back(1);
        hFences.push_back(m);
        vFences.push_back(1);
        vFences.push_back(n);
        unordered_set<int> s;
        for(int i=0; i<hFences.size(); i++){
            for(int j=i+1; j<hFences.size(); j++){
                s.insert(abs(hFences[i] - hFences[j]));
            }
        }
        long long mx = -1;
        for(int i=0; i<vFences.size(); i++){
            for(int j=i+1; j<vFences.size(); j++){
                int x = abs(vFences[i] - vFences[j]);
                if(s.find(x) != s.end()){
                    mx = max(mx, 1LL*x*x);
                }
            }
        }
        return (mx == -1)? -1 : mx%mod;
    }
};