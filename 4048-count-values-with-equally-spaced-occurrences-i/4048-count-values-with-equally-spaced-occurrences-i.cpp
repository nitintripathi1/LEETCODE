class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;

        for(int x = 1; x <= 100; x++) {
            vector<int> v;

            for(int i = 0; i < n; i++) {
                if(nums[i] == x) {
                    v.push_back(i);
                }
            }

            if(v.size() == 3) {
                if(v[1] - v[0] == v[2] - v[1]) {
                    cnt++;
                }
            }
        }

        return cnt;
    }
};