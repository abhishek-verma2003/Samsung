#include <bits/stdc++.h>
using namespace std;

void isBipartite(int V, vector<vector<int>>& edges) {
    vector<vector<int>> adj(V);
    for (auto &e : edges) {
        adj[e[0]].push_back(e[1]);
        adj[e[1]].push_back(e[0]);
    }

    vector<int> color(V, -1);

    for (int start = 0; start < V; start++) {
        if (color[start] != -1) continue;

        queue<int> q;
        q.push(start);
        color[start] = 1;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (color[v] == -1) {
                    color[v] = 1 - color[u];
                    q.push(v);
                } else if (color[v] == color[u]) {
                    cout << -1;
                    return;
                }
            }
        }
    }

    // Print all vertices with color 1
    for (int i = 0; i < V; i++) {
        if (color[i] == 1) cout << i << " ";
    }
}
    
int main() {
    int V, E;
    cin >> V >> E;

    vector<vector<int>> edges(E, vector<int>(2));
    for (int i = 0; i < E; i++)
        cin >> edges[i][0] >> edges[i][1];

    isBipartite(V, edges);
}
