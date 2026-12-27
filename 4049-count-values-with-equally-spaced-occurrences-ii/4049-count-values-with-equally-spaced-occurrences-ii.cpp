class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int cnt = 0;
        int n = nums.size();
        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < n; i++) {
            mp[nums[i]].push_back(i);
        }
        vector<int> temp;
        for (auto& x : mp) {
            temp = x.second;
            if (temp.size() < 3) {
                continue;
            }
            bool flag = true;
            int diff = temp[1] - temp[0];
            for (int i = 2; i < temp.size(); i++) {
                if (diff != temp[i] - temp[i - 1]) {
                    flag = false;
                    break;
                }
            }
            if (flag == true) {
                cnt++;
            }
        }
        return cnt;
    }
};