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
struct Edge {
    int u, v;
    ll w;
};


int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m, s;
    cin >> n >> m >> s;

    vector<Edge> edges(m);
    for (int i = 0; i < m; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }

    const ll INF = 4e18;
    vector<ll> dist(n + 1, INF);
    dist[s] = 0;

    for (int i = 1; i <= n - 1; i++) {
        bool any = false;
        for (const auto& e : edges) {
            if (dist[e.u] != INF && dist[e.u] + e.w < dist[e.v]) {
                dist[e.v] = dist[e.u] + e.w;
                any = true;
            }
        }
        if (!any) break;
    }
    bool neg = false;
    for (const auto& e : edges) {
        if (dist[e.u] != INF && dist[e.u] + e.w < dist[e.v]) {
            neg = true;
            break;
        }
    }

    if (neg) {
        cout << "Negative cycle\n";
    }
    else {
        for (int i = 1; i <= n; i++) {
            if (i > 1) cout << ' ';
            if (dist[i] == INF) cout << "inf";
            else cout << dist[i];
        }
        cout << '\n';
    }

    return 0;
}