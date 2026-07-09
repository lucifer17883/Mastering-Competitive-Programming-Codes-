#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--){
        int n, k;
        cin >> n >> k;

        int sum = 0;
        vector<int> a(n), b(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
            sum += a[i];
        }
        for(int i = 0; i < n; i++){
            cin >> b[i];
        }

        sort(a.begin(), a.end());
        sort(b.rbegin(), b.rend());

        int i = 0;
        while(i < k && b[i] > a[i]){
            sum = sum - a[i] + b[i];
            i++;
        }

        cout << sum << '\n';
    }
}