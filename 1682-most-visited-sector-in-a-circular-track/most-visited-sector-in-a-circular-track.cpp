class Solution {
public:
    vector<int> mostVisited(int n, vector<int>& rounds) {
        int m = rounds.size();
        vector<int> diff(n+2, 0);
        /*
        1 2 3 4
        1     -1
        */
        diff[rounds[0]]++;
        diff[(rounds[0]+1)%(n+1)]--;
        for(int i=0; i<m-1; i++){
            int cur = rounds[i], nxt = rounds[i+1];
            if(nxt < cur){
                if(cur != n){
                    diff[cur+1] += 1;
                    diff[n+1] -= 1;
                }
                diff[1] += 1;
                diff[nxt+1] -= 1;
            }
            else{
                diff[cur+1] += 1;
                diff[nxt+1] -= 1;
            }
        }
        int mx = INT_MIN;
        for(int i=1; i<n+1; i++) diff[i] = diff[i]+diff[i-1];
        for(int i=1; i<=n; i++) mx = max(mx, diff[i]);
        vector<int> ans;
        for(int i=1; i<=n; i++){
            if(diff[i] == mx) ans.push_back(i);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};