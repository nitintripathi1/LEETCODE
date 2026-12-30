class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        if (n < k) {
            return "";
        }

        unordered_map<string, int> mp;

        for (auto& x : arr) {
            mp[x]++;
        }

        for (auto& x : arr) {
            if (mp[x] == 1 && k != 0) {
                k--;
            }
            if (mp[x] == 1 && k == 0) {
                return x;
            }
        }

        return "";
    }
};