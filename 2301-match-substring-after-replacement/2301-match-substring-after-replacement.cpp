class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        bool mp[128][128] = {};
        for (auto& it : mappings) {
            mp[it[0]][it[1]] = true;
        }
        int m = s.size();
        int n = sub.size();
        for (int i = 0; i <= m - n; i++) {
            bool flag = true;
            for (int j = 0; j < n; j++) {
                if (s[i + j] != sub[j]) {
                    if (mp[sub[j]][s[i + j]] != true) {
                        flag = false;
                        break;
                    }
                }
            }
            if (flag) {
                return true;
            }
        }

        return false;
    }
};