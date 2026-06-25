#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> a(n);
    for (auto &x : a) cin >> x;

    sort(a.rbegin(), a.rend());

    long long ans = 0;
    int p = 1;
    while (p <= n) {
        ans += a[p - 1];
        if (p > n / 4) break;
        p *= 4;
    }

    cout << ans;
}