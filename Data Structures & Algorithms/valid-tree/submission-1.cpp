class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for(auto arr : edges){
            adj[arr[0]].push_back(arr[1]);
            adj[arr[1]].push_back(arr[0]);
        }

        vector<int>vis(n);
        queue<pair<int,int>> q;
        
        q.push({0,-1});
        vis[0] = 1;

        int cnt = 0;
        while(!q.empty()){
            int curr = q.front().first;
            int parent = q.front().second;
            q.pop();
            cnt++;

            for(auto x : adj[curr]){
                if(vis[x] && x != parent) return false;
                else if(!vis[x]){
                    q.push({x,curr});
                    vis[x] = 1;
                }
            }
        }

        if(cnt < n) return false;
        return true;
    }
};
