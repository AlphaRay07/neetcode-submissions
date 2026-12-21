class Solution {
    unordered_set<int> visited;
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> arr(n);
        int count=0;
        for(auto a: edges){
            arr[a[0]].push_back(a[1]);
            arr[a[1]].push_back(a[0]);
        }
        
        for(int i=0;i<n;i++){
            if(!visited.count(i)){
                dfs(i,arr);
                count++;
            }
        }
        return count;
    }
    
    void dfs(int node,vector<vector<int>> &adj){
        visited.emplace(node);
        for(int i: adj[node]){
            if(!visited.count(i)) dfs(i, adj);
        }
    }
};
