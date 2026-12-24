#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Bipartite Graph - BFS
// TC: O(V + E), SC: O(V)
bool isBipartiteBFS(vector<vector<int>> &graph) {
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

// Bipartite Graph - DFS
// TC: O(V + E), SC: O(V)
bool dfs(int row, int col, vector<int> &color, vector<vector<int>> &graph) {
    color[row] = col; // Assign current color

    // Visit all graphacent nodes
    for (auto node : graph[row]) {
        // If node is unvisited, assign opposite color
        if (color[node] == -1) {
            // If recursive DFS finds conflict, return false
            if (dfs(node, !col, color, graph) == false)
                return false;
        }
        // graphacent nodes having same color
        else if (color[node] == col) {
            return false;
        }
    }
    return true;
}

bool isBipartiteDFS(vector<vector<int>> &graph) {
    int V = graph.size();

    vector<int> color(V, -1); // -1 = unvisited

    // Check all components (disconnected graph)
    for (int i = 0; i < V; i++) {
        if (color[i] == -1) {
            // Start DFS with color 0
            if (dfs(i, 0, color, graph) == false)
                return false;
        }
    }

    return true;
}

int main() {
    // Example usage
    vector<vector<int>> graph = {{1, 3}, {0, 2}, {1, 3}, {0, 2}};

    if (isBipartiteBFS(graph)) {
        cout << "The graph is bipartite (BFS)." << endl;
    } else {
        cout << "The graph is not bipartite (BFS)." << endl;
    }

    if (isBipartiteDFS(graph)) {
        cout << "The graph is bipartite (DFS)." << endl;
    } else {
        cout << "The graph is not bipartite (DFS)." << endl;
    }

    return 0;
}
