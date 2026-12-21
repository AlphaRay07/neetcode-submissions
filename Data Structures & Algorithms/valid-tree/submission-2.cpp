class Solution {
public:
    unordered_set<int> visited;
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size()!=n-1) return false;
        vector<vector<int>> arr;
        for(int i=0; i<n;i++){
            arr.push_back({});
        }
        for(int i=0; i<edges.size();i++){
            arr[edges[i][0]].push_back(edges[i][1]);
            arr[edges[i][1]].push_back(edges[i][0]);
        }
        if(!dfs(0, -1, arr)) return false;

        return visited.size()==n;
    }

private:
    bool dfs(int node,int parent, vector<vector<int>>& edges){
        // if(!edges[node].size()) return true;
        if(visited.count(node)) return false;
        visited.emplace(node);
        for(int i: edges[node]){
            if (i == parent) {
                continue;
            }
            if (!dfs(i, node, edges)) {
                return false;
            }
        }
        return true;
    }
};
