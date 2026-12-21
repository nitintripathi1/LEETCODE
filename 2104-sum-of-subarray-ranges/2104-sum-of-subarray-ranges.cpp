class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i =0; i < n; i++){
            int mn = nums[i];
            int mx = nums[i];
            for(int j = i + 1; j < n; j++){
                mx = max(nums[j] , mx);
                mn = min(nums[j] , mn);
                int diff = mx - mn;
                sum += diff;
            }
        }
        return sum;
    }
};