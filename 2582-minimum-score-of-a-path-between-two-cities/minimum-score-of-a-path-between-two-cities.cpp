class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
        vector<bool>isVis(n+1, false);
        vector<vector<pair<int,int>>> adj(n+1);
        // build adj list
        for(auto& edge:roads){
            int u=edge[0], v=edge[1], w=edge[2];
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }

        int ans = INT_MAX;
        queue<int>q;
        q.push({1});
        isVis[1] = true;

        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto& edge:adj[node]){
                auto [src, w] = edge;
                ans = min(ans, w);
                if(isVis[src]) continue;      
                q.push(src);
                isVis[src]=true;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna