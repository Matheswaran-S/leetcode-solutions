class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n = nums.size(), m = op.size();
        vector<int> ind(1000001, -1);
        for(int i=0; i<n; i++) ind[nums[i]] = i;
        for(int i=0; i<m; i++){
            int k = op[i][0], v = op[i][1];
            nums[ind[k]] = v;
            ind[v] = ind[k];
            ind[k] = -1;
        }
        return nums;
    }
};