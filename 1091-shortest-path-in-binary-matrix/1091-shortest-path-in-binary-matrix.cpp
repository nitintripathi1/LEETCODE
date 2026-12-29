class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        if(grid[0][0] == 1 || grid[m-1][n-1] == 1)
            return -1;

        queue<pair<int, pair<int,int>>> pq;

        pq.push({1, {0, 0}});
        grid[0][0] = 1;

        while(!pq.empty()) {

            int d = pq.front().first;
            int r = pq.front().second.first;
            int c = pq.front().second.second;

            pq.pop();

            if(r == m-1 && c == n-1)
                return d;

            // Up
            if(r-1 >= 0 && grid[r-1][c] == 0) {
                grid[r-1][c] = 1;
                pq.push({d+1, {r-1, c}});
            }

            // Down
            if(r+1 < m && grid[r+1][c] == 0) {
                grid[r+1][c] = 1;
                pq.push({d+1, {r+1, c}});
            }

            // Left
            if(c-1 >= 0 && grid[r][c-1] == 0) {
                grid[r][c-1] = 1;
                pq.push({d+1, {r, c-1}});
            }

            // Right
            if(c+1 < n && grid[r][c+1] == 0) {
                grid[r][c+1] = 1;
                pq.push({d+1, {r, c+1}});
            }

            // Top-left
            if(r-1 >= 0 && c-1 >= 0 && grid[r-1][c-1] == 0) {
                grid[r-1][c-1] = 1;
                pq.push({d+1, {r-1, c-1}});
            }

            // Top-right
            if(r-1 >= 0 && c+1 < n && grid[r-1][c+1] == 0) {
                grid[r-1][c+1] = 1;
                pq.push({d+1, {r-1, c+1}});
            }

            // Bottom-right
            if(r+1 < m && c+1 < n && grid[r+1][c+1] == 0) {
                grid[r+1][c+1] = 1;
                pq.push({d+1, {r+1, c+1}});
            }

            // Bottom-left
            if(r+1 < m && c-1 >= 0 && grid[r+1][c-1] == 0) {
                grid[r+1][c-1] = 1;
                pq.push({d+1, {r+1, c-1}});
            }
        }

        return -1;
    }
};