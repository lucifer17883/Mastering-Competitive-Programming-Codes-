#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<pair<int,int>> a(n);
    for (auto &x : a) cin >> x.first >> x.second;

    sort(a.begin(), a.end());

    long long t = 0, ans = 0;

    for (auto [x, d] : a) {
        t += x;
        ans += d - t;
    }

    cout << ans;
}