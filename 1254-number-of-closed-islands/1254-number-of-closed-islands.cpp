class Solution {
public:
    void dfs1(vector<vector<int>>&grid, int i , int j , int m , int n){
        if(i < 0 || i >= m || j <0 || j >= n || grid[i][j] != 0){
            return;
        }
        grid[i][j] = 1;
        dfs1(grid , i -1 , j , m, n);
        dfs1(grid , i +1 , j , m ,n);
        dfs1(grid , i , j-1 , m, n);
        dfs1(grid , i , j+1 ,m , n);
    }
    void dfs(vector<vector<int>>&grid , int i , int j , int m , int n){
        if(i < 0 || i >= m || j <0 || j >= n || grid[i][j] != 0){
            return;
        }
        grid[i][j] = 8;
        dfs(grid , i-1 , j , m , n);
        dfs(grid , i +1 , j , m , n);
        dfs(grid , i , j-1 , m ,n);
        dfs(grid , i , j+1 , m ,n);
    }
    int closedIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;
        for(int i =0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(i == 0 || i == m-1 || j == 0 || j == n-1){
                    if(grid[i][j] == 0){
                        dfs(grid , i , j , m , n);
                    }
                }
            }
        }
        for(int i =0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 0){
                    dfs1(grid , i , j , m , n);
                    count++;
                }
            }
        }
        return count;
    }
};