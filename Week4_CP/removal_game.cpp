#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<long long> a(n);

    long long s = 0;

    for(int i = 0; i < n; i++){
        cin >> a[i];
        s += a[i];
    }

    vector<vector<long long>> dp(n, vector<long long>(n));

    for(int i = 0; i < n; i++) dp[i][i] = a[i];

    for(int l = 2; l <= n; l++){
        for(int i = 0; i + l - 1 < n; i++){
            int j = i + l - 1;

            dp[i][j] = max(a[i] - dp[i + 1][j], a[j] - dp[i][j - 1]);
        }
    }

    cout << (s + dp[0][n - 1]) / 2;
}