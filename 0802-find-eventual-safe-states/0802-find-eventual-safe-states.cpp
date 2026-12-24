class Solution {
public:
    // TC: O(V + E), SC: O(V)
    bool dfs(int node, vector<vector<int>>& adj,
             vector<int>& vis, vector<int>& pathVis,
             vector<int>& check) {

        vis[node] = 1;      // Mark visited
        pathVis[node] = 1;  // Mark current DFS path
        check[node] = 0;    // Initially assume unsafe

        for (auto it : adj[node]) {

            // Visit unvisited neighbors
            if (!vis[it]) {
                if (dfs(it, adj, vis, pathVis, check))
                    return true;
            }

            // Cycle found in current DFS path
            else if (pathVis[it]) {
                return true;
            }
        }

        check[node] = 1;    // All neighbors are safe
        pathVis[node] = 0;  // Backtrack

        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V = graph.size();

        vector<int> vis(V, 0);
        vector<int> pathVis(V, 0);
        vector<int> check(V, 0);
        vector<int> safeNodes;

        // Check all disconnected components
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs(i, graph, vis, pathVis, check);
            }
        }

        // Collect safe nodes in ascending order
        for (int i = 0; i < V; i++) {
            if (check[i] == 1) {
                safeNodes.push_back(i);
            }
        }

        return safeNodes;
    }
};