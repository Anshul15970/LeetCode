class Solution {
public:

    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n = colors.size();
        int ans = 0;
        unordered_map<int,vector<int>> adj;
        vector<int> indegree(n,0);
        vector<vector<int>> dp(n,vector<int>(26,0));
        for(int i = 0;i < edges.size();i++){
            int u = edges[i][0],v = edges[i][1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        queue<int> q;
        for(int i = 0;i<n;i++){
            if(indegree[i] == 0){
                q.push(i);
                dp[i][colors[i]-'a'] = 1;
            }
        }
        int count = 0;
        while(q.size()){
            int node = q.front(); q.pop();
            count++;
            for(int c = 0;c < 26;c++){
            ans = max(ans,dp[node][c]);}
            for(auto &i : adj[node]){
                for(int c = 0;c<26;c++){
                    dp[i][c] = max(dp[i][c],dp[node][c] + (colors[i]-'a' == c));
                }
                indegree[i]--;
                if(indegree[i] == 0){q.push(i);}
            }
        }
        if(count != n){return -1;}
        return ans;
    }
};