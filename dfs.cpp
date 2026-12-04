#include <iostream>
#include <vector>
using namespace std;

void dfsHelper(int node, const vector<vector<int>>& adj, vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int neighbor : adj[node]) {
        if (!visited[neighbor]) {
            dfsHelper(neighbor, adj, visited);
        }
    }
}

void dfs(int start, int vertices, const vector<vector<int>>& adj) {
    vector<bool> visited(vertices, false);
    cout << "DFS traversal starting from node " << start << ": ";
    dfsHelper(start, adj, visited);
    cout << endl;
}

int main() {
    int vertices = 6;
    vector<vector<int>> adj(vertices);

    auto addEdge = [&](int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    };

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 5);

    dfs(0, vertices, adj);

    return 0;
}
