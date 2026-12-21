class Solution {
public:
    bool check(vector<int>& arr) {
        sort(arr.begin() , arr.end());
        int d = arr[1] - arr[0];
        for (int i = 2; i < arr.size(); i++) {
            if (arr[i] - arr[i - 1] != d) {
                return false;
            }
        }
        return true;
    }
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l,
                                          vector<int>& r) {
        int m = l.size();
        vector<bool> ans;

        for (int j = 0; j < m; j++) {
            vector<int> arr;
            int start = l[j];
            int end = r[j];

            for (int i = start; i <= end; i++) {

                arr.push_back(nums[i]);
            }
            bool result = check(arr);
            ans.push_back(result);
        }
        return ans;
    }
};