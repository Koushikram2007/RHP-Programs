class Solution {
public:
    bool dfs(unordered_map<int, vector<int>>& g,vector<int>& vis, int src, int dest) {
        
        vis[src] = 1;
        for (int v : g[src]) {
            if(v==dest) return true;
            if (!vis[v]) {
                if (dfs(g, vis, v, dest)) {
                    return true;
                }
            }
        }
        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges,int src, int dest) {
        if (src == dest) return true;
        unordered_map<int, vector<int>> g;
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            g[u].push_back(v);
            g[v].push_back(u);
        }
        vector<int> vis(n, 0);
        return dfs(g, vis, src, dest);
    }
};