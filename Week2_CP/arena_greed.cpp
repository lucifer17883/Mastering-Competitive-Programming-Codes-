#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        long long n, ans = 0;
        cin >> n;

        while (n) {
            if (n == 4) {
                ans += 3;
                break;
            }
            if (n & 1) {
                ans++;
                n--;
            } else {
                if ((n / 2) & 1) {
                    ans++;
                    n--;
                } else {
                    ans += n / 2;
                    break;
                }
            }
            n /= 2;
        }

        cout << ans << '\n';
    }
}