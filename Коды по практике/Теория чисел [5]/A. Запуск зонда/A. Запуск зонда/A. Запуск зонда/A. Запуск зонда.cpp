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
using namespace std;

using ll = long long;
ll gcd(ll a, ll b) {
    while (b) {
        ll temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}
ll gbs(ll a, ll b) {
    return a / gcd(a, b) * b;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    ll x = 1;
    for (int i = 0;i < n;i++) {
        ll y;
        cin >> y;
        x = gbs(x, y);
    }

    cout << x << endl;
    return 0;
}