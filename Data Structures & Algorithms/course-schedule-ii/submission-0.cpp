class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int v = numCourses;
        vector<int> inorder(v,0);

        vector<vector<int>> adj(v);

        for(auto arr : prerequisites){
            adj[arr[1]].push_back(arr[0]);
        }

        for(auto arr :prerequisites){
            inorder[arr[0]]++;
        }

        queue<int> q;
        for(int i = 0; i < v;i++){
            if(inorder[i] == 0){
                q.push(i);
            }
        }

        vector<int> ans;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);

            for(auto x : adj[node]){
                inorder[x]--;
                if(inorder[x] == 0){
                    q.push(x);
                }
            }
        }

        if(ans.size() < v ) return {};
        else return ans;

    }
};