#include <iostream>
#include <vector>
using namespace std;

int main() {
    int vertex, edges;
    if (!(cin >> vertex >> edges)) return 0;

    
    vector<vector<pair<int,int>>> AdjList(vertex);

    int u, v, weight;
    for (int i = 0; i < edges; ++i) {
        cin >> u >> v >> weight;
     
        if (u < 0 || u >= vertex || v < 0 || v >= vertex) continue;
        AdjList[u].push_back({v, weight});
        AdjList[v].push_back({u, weight});
    }

    for (int i = 0; i < vertex; ++i) {
        cout << i << " -> ";
        for (auto &p : AdjList[i]) {
            cout << p.first << "(" << p.second << ") ";
        }
        cout << '\n';
    }
    return 0;
}