class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefixSum(n);
        vector<long long> sufixSum(n);
        int count = 0;
        prefixSum[0] = nums[0];
        sufixSum[n - 1] = nums[n - 1];
        for (int i = 1; i < n; i++) {
            prefixSum[i] = nums[i] + prefixSum[i - 1];
        }
        for (int i = n - 2; i >= 0; i--) {
            sufixSum[i] = nums[i] + sufixSum[i + 1];
        }
        for (int i = 0; i < n - 1; i++) {
            if (prefixSum[i] >= sufixSum[i + 1]) {
                count++;
            }
        }
        return count;
    }
};