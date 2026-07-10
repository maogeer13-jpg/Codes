#include <iostream>
#include <vector>
#include <algorithm>
#include<string>
#include<queue>
#include<functional>
#include<sstream>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    ll N, Q;
    cin >> N >> Q;

    vector<ll> diff(N + 2, 0);

    for (int i = 0;i < Q;i++) {
        int l, r;
        ll v;
        cin >> l >> r >> v;
        diff[l] += v;
        diff[r + 1] -= v;
    }

    ll cur = 0;
    for (int i = 1;i <= N;i++) {
        cur += diff[i];
        cout << cur << (i == N ? "\n" : " ");
    }

    return 0;
}