class Solution {
public:
vector<vector<int>>dp;
bool solve(int i , int j , string &s , string &p){
    if(i < 0 && j < 0)
        return true;
    if(i >= 0 && j < 0)
        return false;
    if(i < 0 && j >= 0){
        for(int k = 0; k <= j ; k++){
            if(p[k] != '*'){
                return false;
            }
        }
        return true;
    }
    if(dp[i+1][j+1] != -1){
        return dp[i+1][j+1];
    }
    if(s[i] == p[j] || p[j] == '?'){
        return dp[i+1][j+1] = solve(i-1 , j-1 , s , p);
    }
    else if(p[j] == '*'){
        return dp[i+1][j+1] = (solve(i-1 , j , s , p) || solve(i , j-1 , s , p));
    }
    else {
        return dp[i+1][j+1] = false;
    }
}
    bool isMatch(string s, string p) {
          int n = s.size();
        int m = p.size();

        dp.assign(n+1, vector<int>(m+1, -1));
        return  solve(n -1 , m -1, s , p);
    }
};