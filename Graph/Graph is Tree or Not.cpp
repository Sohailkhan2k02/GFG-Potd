class Solution {
  public:
    bool isTree(int V, vector<vector<int>> &edges) {
        // code here
        vector<vector<int>> adj(V);
                int n=edges.size();
                int u,v;
                for(int i=0;i<n;i++){
                    u=edges[i][0];
                    v=edges[i][1];

                    adj[u].push_back(v);
                    adj[v].push_back(u);
                }

                vector<bool> visited(V,false);
                vector<int> parent(V,-1);

                visited[0]=true;
                queue<int> q;
                q.push(0);
                while(!q.empty()){
                    int frontNode=q.front();
                    q.pop();
                    for(auto neigh: adj[frontNode]){
                        if(visited[neigh]==true && neigh!=parent[frontNode]){
                            return false;
                        }else if(!visited[neigh]){
                            visited[neigh]=true;
                            parent[neigh]=frontNode;
                            q.push(neigh);
                        }
                    }
                }
                // NEW: Check if all vertices are visited
                        for(int i = 0; i < V; i++) {
                            if(!visited[i]) {
                                return false;
                            }
                        }

                return true;
    }
};
