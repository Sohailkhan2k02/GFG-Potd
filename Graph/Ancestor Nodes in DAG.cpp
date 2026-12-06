class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        constexpr int MAX_VERTICES = 1000;
                       int n = static_cast<int>(adj.size());
                       vector<bitset<MAX_VERTICES>> ancestors(n);


                       for (int u = 0; u < n; ++u) {
                           for (int v : adj[u]) {
                               ancestors[v].set(u);
                           }
                       }


                       for (int mid = 0; mid < n; ++mid) {
                           for (int v = 0; v < n; ++v) {
                               if (ancestors[v].test(mid)) {
                                   ancestors[v] |= ancestors[mid];
                               }
                           }
                       }

                       vector<vector<int>> answer(n);
                       for (int v = 0; v < n; ++v) {
                           for (int u = 0; u < n; ++u) {
                               if (u != v && ancestors[v].test(u)) {
                                   answer[v].push_back(u);
                               }
                           }
                       }

                       return answer;

            
    }
};
