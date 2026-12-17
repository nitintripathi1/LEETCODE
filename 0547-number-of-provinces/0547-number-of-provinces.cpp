class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        unordered_map<int, vector<int>> adj;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (isConnected[i][j] == 1) {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        vector<bool> visited(n, false);
        queue<int> q;
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (visited[i] != true) {
                count++;
                q.push(i);
                visited[i] = true;
                while (!q.empty()) {
                    int node = q.front();
                    q.pop();
                    visited[node] = true;
                    for (auto& x : adj[node]) {
                        if (visited[x] != true) {
                            visited[x] = true;
                            q.push(x);
                        }
                    }
                }
            }
        }
        return count;
    }
};