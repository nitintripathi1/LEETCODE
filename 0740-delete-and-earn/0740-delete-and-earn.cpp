class Solution {
public:
    int solve(vector<int>&nums , int idx , vector<int>&dp , vector<int>&sum){
        if(idx >= sum.size()){
            return 0;
        }
        if(dp[idx] != -1){
            return dp[idx];
        }
        int take = sum[idx] + solve(nums , idx + 2 , dp, sum);
        int skip = solve(nums , idx + 1, dp , sum);
        return dp[idx] = max(take , skip);
    }
    int deleteAndEarn(vector<int>& nums) {
        vector<int>sum(10001 , 0);
        int n = nums.size();
        for(int i = 0; i < n; i++){
            sum[nums[i]] += nums[i];
        }
        vector<int>dp(10001 , -1);
        return solve(nums , 0 , dp ,sum);
    }
};