class Solution {
    void dfs(int node, vector<int>& vis, vector<int> adj[]) {
            stack<int> st;
            st.push(node);
            vis[node] = 1;

            while (!st.empty()) {
                int currNode = st.top();
                st.pop();

                for (int neighbor : adj[currNode]) {
                    if (vis[neighbor] == 0) {
                        st.push(neighbor);
                        vis[neighbor] = 1;
                    }
                }
            }
        }

        int dfsCount(int node, vector<int>& vis, vector<int> adj[]) {
            stack<int> st;
            st.push(node);
            vis[node] = 1;

            int count = 0;

            while (!st.empty()) {
                int currNode = st.top();
                st.pop();
                count++;

                for (int neighbor : adj[currNode]) {
                    if (vis[neighbor] == 0) {
                        st.push(neighbor);
                        vis[neighbor] = 1;
                    }
                }
            }

            return count;
        }

        int findMotherVertex(int V, vector<int> adj[]) {
            vector<int> vis(V + 1, 0);
            int motherVertex = 0;

            for (int i = 1; i <= V; i++) {
                if (vis[i] == 0) {
                    dfs(i, vis, adj);
                    motherVertex = i;
                }
            }

            fill(vis.begin(), vis.end(), 0);

            dfs(motherVertex, vis, adj);

            for (int i = 1; i <= V; i++) {
                if (vis[i] == 0) {
                    return -1;
                }
            }

            return motherVertex;
        }

    public:
        int reachableRooms(int n, vector<vector<int>>& gates) {
            vector<int> adj[n + 1];
            vector<int> adjT[n + 1];

            for (auto& gate : gates) {
                int u = gate[0];
                int v = gate[1];

                adj[u].push_back(v);
                adjT[v].push_back(u);
            }

            int motherVertex = findMotherVertex(n, adjT);

            if (motherVertex == -1) {
                return 0;
            }

            vector<int> vis(n + 1, 0);

            return dfsCount(motherVertex, vis, adj);
        }
};
