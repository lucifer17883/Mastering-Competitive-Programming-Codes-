#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        vector<int> last(n + 1, -1);
        int ans = 1e9;

        for (int i = 0, x; i < n; i++) {
            cin >> x;
            if (last[x] != -1)
                ans = min(ans, i - last[x] + 1);
            last[x] = i;
        }

        cout << (ans == 1e9 ? -1 : ans) << '\n';
    }
}