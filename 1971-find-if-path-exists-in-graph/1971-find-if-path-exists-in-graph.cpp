class Solution {
public:
    bool solve(unordered_map<int, vector<int>>&mp , int node , int d , vector<bool>&visited){
        if(node == d){
            return true;
        }
        if(visited[node] == true){
            return false;
        }
        visited[node] = true;
        for(auto &it : mp[node]){
            if(solve(mp , it , d , visited) == true){
                return true;
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int , vector<int>> mp;
        for(auto & edge : edges){
            int m = edge[0];
            int n =  edge[1];
            mp[m].push_back(n);
            mp[n].push_back(m);
        }
        vector<bool>visited(n , false);
        return solve(mp , source , destination , visited);
    }
};