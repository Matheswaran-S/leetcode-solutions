vector<int> dx = {0,1,0,-1};
vector<int> dy = {1,0,-1,0};

class Solution {
public:
    int minimumObstacles(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, 0));
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
        pq.push({0,{0,0}});
        vis[0][0] = 1;
        while(!pq.empty()){
            int obs = pq.top().first;
            int x = pq.top().second.first, y = pq.top().second.second;
            pq.pop();
            if(x == m-1 && y == n-1) return obs;
            for(int i=0; i<4; i++){
                int r = x+dx[i], c = y+dy[i];
                if(r>=0 && r<m && c>=0 && c<n && !vis[r][c]){
                    vis[r][c] = 1;
                    pq.push({obs+grid[r][c],{r,c}});
                }
            }
        }
        return 0;
    }
};