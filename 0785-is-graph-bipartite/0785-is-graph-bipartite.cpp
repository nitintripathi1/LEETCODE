class Solution {
public:
    bool checkBFS(vector<vector<int>>&adj , vector<int>&color , int i  , int curr_color){
        color[i] = curr_color;
        queue<int>q;
        q.push(i);
        while(!q.empty()){
            int u = q.front();
            q.pop();
            for(auto &v : adj[u]){
                if(color[v] == color[u]){
                    return false;
                }
                else if(color[v] == -1){
                    color[v] = 1- color[u];
                    q.push(v);
                }
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int>color(n , -1);
        for(int i = 0; i < n; i++){
            if(color[i] == -1){
                if(checkBFS(graph , color , i , 1) == false){
                    return false;
                }
            }
        }
        return true;
    }
};