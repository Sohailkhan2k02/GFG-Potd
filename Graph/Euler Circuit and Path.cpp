class Solution {
  public:
    void dfs(int src, vector<vector<int>>& adj, unordered_set<string>& allEdges){
            for(auto nbr: adj[src]){
                string edge = to_string(min(nbr, src)) + "_" + to_string(max(nbr, src));
                if(allEdges.find(edge) != allEdges.end()){
                    allEdges.erase(edge);
                    dfs(nbr, adj, allEdges);
                }
            }
        }
        int isEulerCircuit(vector<vector<int>>& adj) {
            // code here
            unordered_set<string> allEdges;
            vector<int> degree(adj.size(), 0);


            int maxDegreeEle = -1;
            for(int i = 0; i < adj.size(); i++){
                for(auto nbr: adj[i]){
                    string edge = to_string(min(i, nbr)) + "_" + to_string(max(i, nbr));
                    if(allEdges.find(edge) == allEdges.end()){
                        allEdges.insert(edge);
                        degree[i]++;
                        degree[nbr]++;
                    }
                }
            }

            int result = 2;
            int countOfOddVertex = 0;
            for(int i = 0; i < adj.size(); i++){
                if(degree[i]%2 != 0){
                    result = 1;
                    countOfOddVertex++;
                }
                if(maxDegreeEle == -1){
                    maxDegreeEle = i;
                }else{
                    maxDegreeEle = degree[i] > degree[maxDegreeEle] ? i : maxDegreeEle;
                }
            }

            if(countOfOddVertex != 0 && countOfOddVertex != 2){
                return 0;
            }

            if(degree[maxDegreeEle] > 0){
                dfs(maxDegreeEle, adj, allEdges);
            }

            if(!allEdges.empty()){
                result = 0;
            }

            return result;
    }
};
