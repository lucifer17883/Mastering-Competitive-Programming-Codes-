#include <bits/stdc++.h>
using namespace std;

struct Range{
    int l, r, idx;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<Range> v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i].l >> v[i].r;
        v[i].idx = i;
    }

    sort(v.begin(), v.end(), [](Range a, Range b){
        if(a.l == b.l) return a.r > b.r;
        return a.l < b.l;
    });

    vector<int> contains(n), contained(n);

    int maxRight = 0;
    for(auto &x : v){
        if(x.r <= maxRight)
            contained[x.idx] = 1;
        maxRight = max(maxRight, x.r);
    }

    int minRight = INT_MAX;
    for(int i = n - 1; i >= 0; i--){
        if(v[i].r >= minRight)
            contains[v[i].idx] = 1;
        minRight = min(minRight, v[i].r);
    }

    for(int x : contains)
        cout << x << " ";
    cout << "\n";

    for(int x : contained)
        cout << x << " ";
}