#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> dist(n + 1, -1);
    queue<int> q;

    dist[k] = 0;
    q.push(k);

    while (!q.empty()){
        int v = q.front(); q.pop();
        for (int u : adj[v]){
            if (dist[u] == -1){
                dist[u] = dist[v] + 1;
                q.push(u);
            }
        }
    }

    for (int i = 1; i <= n; i++){
        cout << dist[i];
        if (i < n) cout << " ";
    }
    cout << "\n";

    return 0;
}
