#include <iostream>
#include<iomanip>
#include <vector>
#include <algorithm>
#include<string>
#include<queue>
#include<functional>
#include<sstream>
#include<stack>
#include<cmath>
#include <cstdlib>
using namespace std;

using ll = long long;



int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<int>> graph(n + 1);

    for (int i = 0;i < m;i++) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    vector<int> dist(n + 1, -1);

    queue<int> q;
    dist[k] = 0;
    q.push(k);
    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : graph[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        if (i > 1) cout << ' ';
        cout << dist[i];
    }
    cout << '\n';
    return 0;
}