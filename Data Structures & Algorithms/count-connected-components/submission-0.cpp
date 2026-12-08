class Solution {
public:
    void dfs(int i,vector<vector<int>> &adj,vector<int> &vis){
        vis[i] = 1;

        for(auto x : adj[i]){
            if(!vis[x]){
                dfs(x,adj,vis);
            }
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for(auto arr : edges){
            adj[arr[0]].push_back(arr[1]);
            adj[arr[1]].push_back(arr[0]);
        }

        vector<int> vis(n,0);

        int ans = 0;
        for(int i = 0; i < n; i++){
            if(!vis[i]){
                ans++;
                dfs(i,adj,vis);
            }
        }
        return ans;
    }
};
