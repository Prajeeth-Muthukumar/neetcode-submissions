class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        queue<pair<int, int>> q;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 2) q.push({i, j});
            }
        }

        int time = 0;

        while(!q.empty()){
            int size = q.size();

            for(int i = 0; i < size; i++){
                auto front = q.front();
                q.pop();

                int r = front.first, c = front.second;

                if(r > 0 && grid[r-1][c] == 1){
                    grid[r-1][c] = 2;
                    q.push({r-1, c});
                }
                if(r+1 < m && grid[r+1][c] == 1){
                    grid[r+1][c] = 2;
                    q.push({r+1, c});
                }
                if(c > 0 && grid[r][c-1] == 1){
                    grid[r][c-1] = 2;
                    q.push({r, c-1});
                }
                if(c+1 < n && grid[r][c+1] == 1){
                    grid[r][c+1] = 2;
                    q.push({r, c+1});
                }
            }

            // Increment only if new oranges became rotten
            if(!q.empty()) time++;
        }

        // Check for remaining fresh oranges
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1) return -1;
            }
        }

        return time;
    }
};