class Solution {
  public:
    int countPaths(vector<vector<int>> &adj, int u, int v) {
        // code here
        int n = adj.size();
                int ans = 0;
                vector<int> indegree(n, 0);

                for (int i = 0; i < n; i++) {
                    for (int child : adj[i]) {
                        indegree[child]++;
                    }
                }

                queue<int> q;

                for (int i = 0; i < n; ++i) {
                    if (indegree[i] == 0) {
                        q.push(i);
                    }
                }

                vector<int> dp(n, 0);
                // dp[i] = how many path has to reach any index to i
                dp[u] = 1;
                int MOD = 1e9 + 7;


                while (!q.empty()) {

                    int node = q.front();
                    q.pop();


                    for (int& child : adj[node]) {

                        dp[child] = (dp[child] + dp[node]) %  MOD;

                        indegree[child]--;

                        if (indegree[child] == 0) {
                            q.push(child);
                        }

                    }
                }

                return dp[v];
    }
};
