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

    int n;
    cin >> n;

    for (int i = n; i >= 1; i--) {
        cout << i << (i == 1 ? '\n' : ' ');
    }

    return 0;
}