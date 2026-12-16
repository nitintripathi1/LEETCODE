
class Solution {
public:
    void dfs(vector<vector<int>>& rooms, int source, vector<bool>& v) {
        v[source] = true;

        for(auto &nodes : rooms[source]) {
            if(!v[nodes]) {
                dfs(rooms, nodes, v);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();

        vector<bool> v(n, false);

        dfs(rooms, 0, v);

        for(bool x : v) {
            if(x == false) {
                return false;
            }
        }

        return true;
    }
};
