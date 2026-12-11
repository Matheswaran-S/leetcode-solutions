class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        for(int i=0; i<n; i++){
            vector<int> temp;
            int x=0, y=i;
            while(x<m && y<n){
                temp.push_back(mat[x][y]);
                x++;
                y++;
            }
            sort(temp.begin(), temp.end());
            x=0, y=i;
            while(x<m && y<n){
                mat[x][y] = temp[x];
                x++;
                y++;
            }
        }
        for(int i=1; i<m; i++){
            vector<int> temp;
            int x=i, y=0;
            while(x<m && y<n){
                temp.push_back(mat[x][y]);
                x++;
                y++;
            }
            sort(temp.begin(), temp.end());
            x=i, y=0;
            while(x<m && y<n){
                mat[x][y] = temp[y];
                x++;
                y++;
            }
        }
        return mat;
    }
};