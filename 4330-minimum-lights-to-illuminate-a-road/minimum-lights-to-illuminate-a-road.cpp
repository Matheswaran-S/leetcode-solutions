class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1, 0);
        for(int i=0; i<n; i++){
            if(lights[i]){
                diff[max(0,i-lights[i])]++;
                diff[min(n-1,i+lights[i])+1]--;
            }
        }
        for(int i=1; i<n; i++) diff[i] = diff[i-1]+diff[i];
        int i=0, ans = 0;
        while(i < n){
            if(diff[i] == 0){
                ans++;
                i += 2;
            }
            i++;
        }
        return ans;
    }
};