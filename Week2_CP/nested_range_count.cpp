#include <bits/stdc++.h>
using namespace std;

struct BIT {
    int n;
    vector<int> t;
    BIT(int n): n(n), t(n + 1) {}
    void add(int i) {
        for (; i <= n; i += i & -i) t[i]++;
    }
    int sum(int i) {
        int s = 0;
        for (; i; i -= i & -i) s += t[i];
        return s;
    }
};

struct R {
    int l, r, id;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<R> a(n);
    vector<int> v;

    for (int i = 0; i < n; i++) {
        cin >> a[i].l >> a[i].r;
        a[i].id = i;
        v.push_back(a[i].r);
    }

    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());

    for (auto &x : a)
        x.r = lower_bound(v.begin(), v.end(), x.r) - v.begin() + 1;

    sort(a.begin(), a.end(), [](R x, R y) {
        if (x.l != y.l) return x.l < y.l;
        return x.r > y.r;
    });

    vector<int> in(n), out(n);

    BIT bit(v.size());

    for (int i = n - 1; i >= 0; i--) {
        out[a[i].id] = bit.sum(a[i].r);
        bit.add(a[i].r);
    }

    bit = BIT(v.size());

    for (int i = 0; i < n; i++) {
        in[a[i].id] = i - bit.sum(a[i].r - 1);
        bit.add(a[i].r);
    }

    for (int x : out) cout << x << ' ';
    cout << '\n';
    for (int x : in) cout << x << ' ';
}