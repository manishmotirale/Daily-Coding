
class Solution {
public:
    bool bfs(int src, int target, vector<vector<int>>& adj, vector<bool>& vis) {

        queue<int> q;
        q.push(src);
        vis[src] = true;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            if (node == target)
                return true;

            for (int neighbor : adj[node]) {
                if (!vis[neighbor]) {
                    vis[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }

        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

        int V = edges.size() + 1;
        vector<vector<int>> adj(V + 1);

        for (auto& e : edges) {
            int u = e[0];
            int v = e[1];

            vector<bool> vis(V + 1, false);

            // Check if u and v are already connected
            if (bfs(u, v, adj, vis)) {
                return e;
            }

            // Add current edge
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        return {};
    }
};
