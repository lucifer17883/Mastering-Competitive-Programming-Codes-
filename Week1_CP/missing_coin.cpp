#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n;
    cin >> n;

    vector<int> coins(n);

    for (int i = 0; i < n; i++) cin >> coins[i];
    
    sort(coins.begin(), coins.end());

    long long reach = 0;
    long long num = 0;
    for(int i = 0; i < n; i++){
        if(coins[i] > reach + 1){
            break;
        }
        reach += coins[i];
    }
    cout << reach + 1 << '\n';
}
