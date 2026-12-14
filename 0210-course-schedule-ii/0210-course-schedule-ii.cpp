class Solution {
public:
    bool isCycleDFS(int node, vector<bool>& vis, vector<bool>& recPath,
                    vector<vector<int>>& adj) {
        vis[node] = true;
        recPath[node] = true;

        for (int neighbour : adj[node]) {
            if (!vis[neighbour]) {
                if (isCycleDFS(neighbour, vis, recPath, adj)) {
                    return true;
                }
            } else if (recPath[neighbour]) {
                return true;
            }
        }

        recPath[node] = false;
        return false;
    }

    void topoDFS(int node, vector<bool>& vis, stack<int>& st,
                 vector<vector<int>>& adj) {
        vis[node] = true;

        for (int neighbour : adj[node]) {
            if (!vis[neighbour]) {
                topoDFS(neighbour, vis, st, adj);
            }
        }

        st.push(node);
    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        // 🔥 Build adjacency l
        int n = numCourses;
        vector<vector<int>> adj(n);
        for (auto& edge : prerequisites) {
            int v = edge[0];
            int u = edge[1];
            adj[u].push_back(v); // u → v
        }

        vector<bool> vis(n, false);
        vector<bool> recPath(n, false);

        // Cycle Detection
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                if (isCycleDFS(i, vis, recPath, adj)) {
                    return {};
                }
            }
        }

        // Topological Sort
        stack<int> st;
        vis.assign(n, false);

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                topoDFS(i, vis, st, adj);
            }
        }

        vector<int> ans;
        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        return ans;
    }
};