class Solution {
    void BFS(string& s, vector<vector<int>>& adj, int node, vector<bool>& isVis){
        string str; str.push_back(s[node]);
        vector<int>index = {node};
        queue<int>q;
        q.push(node);

        while(!q.empty()){
            int src = q.front();
            q.pop();
            for(auto& it:adj[src]){
                if(!isVis[it]){
                    isVis[it] = true;
                    q.push(it);
                    str.push_back(s[it]);
                    index.push_back(it);
                }
            }
        }

        sort(str.begin(),str.end());
        sort(index.begin(),index.end());
        int j=0;
        for(auto& i : index){
            s[i] = str[j++];
        }
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        //build AdjList
        int n=s.length();
        vector<vector<int>>adj(n);
        for(int i=0;i<pairs.size();i++){
            int u = pairs[i][0], v = pairs[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        //rebuild lexicographically string by BFS
        vector<bool>isVis(n, false);
        for(int i=0;i<n;i++){
            if(!isVis[i]){
                isVis[i] = true;
                BFS(s, adj, i, isVis); // sort component of string
            }
        }

        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna