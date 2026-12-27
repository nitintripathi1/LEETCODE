class Solution {
public:
    int subarrayLCM(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        for (int i = 0; i < n; i++) {
            int lcmValue = nums[i];
            for (int j = i; j < n; j++) {
                lcmValue = lcm(lcmValue, nums[j]);
                if (lcmValue == k) {
                    count++;
                }

                if (lcmValue > k || k % lcmValue != 0) {
                    break;
                }
            }
        }
        return count;
    }
};