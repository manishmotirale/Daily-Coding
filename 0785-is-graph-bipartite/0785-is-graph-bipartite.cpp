
class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> color(V, -1); // -1 = unvisited, 0 & 1 = colors
        queue<int> q;

        // Check all components (including disconnected graphs)
        for (int i = 0; i < V; i++) {
            if (color[i] == -1) {

                color[i] = 0; // Assign first color
                q.push(i);

                // BFS traversal
                while (!q.empty()) {
                    int node = q.front();
                    q.pop();

                    // Visit all graphacent nodes
                    for (auto it : graph[node]) {
                        // If unvisited, assign opposite color
                        if (color[it] == -1) {
                            color[it] = !color[node];
                            q.push(it);
                        }

                        // graphacent nodes having same color = not bipartite
                        else if (color[it] == color[node]) {
                            return false;
                        }
                    }
                }
            }
        }
        // No graphacent nodes have the same color
        return true;
    }
};
