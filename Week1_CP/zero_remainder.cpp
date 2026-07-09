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
        vector<int> arr(n);

        map<int, long long> need;

        for(int i = 0; i < n; i++){
            cin >> arr[i];
            if(arr[i] % k != 0) need[k - arr[i] % k]++;
        }

        long long ans = 0;
        for(auto [freq, count] : need){
            ans = max(ans, 1LL * freq + (count - 1) * k + 1);
        }

        cout << ans << '\n';
    }
}   