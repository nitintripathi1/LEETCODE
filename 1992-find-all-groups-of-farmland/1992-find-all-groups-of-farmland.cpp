class Solution {
public:
    vector<vector<int>>ans;
    void dfs(vector<vector<int>>&land , int i , int j , int m , int n ,int &r2 , int &c2){
    if(i < 0 || i >= m || j < 0 || j >= n || land[i][j] != 1){
            return;
        }
        land[i][j] = 0;
        r2 = max(i , r2);
        c2 = max(j , c2);
        
        
        dfs(land , i+1 , j , m ,n, r2 , c2);
        dfs(land , i-1 , j , m , n , r2 , c2);
        dfs(land , i , j-1 , m , n , r2 , c2);
        dfs(land , i , j+1 , m , n , r2 , c2);
    
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(land[i][j] == 1){
                    int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;
                    dfs(land , i , j , m , n , r2 , c2);
                    ans.push_back({r1 , c1 , r2 , c2});
                }
            }
        }
        return ans;
    }
};