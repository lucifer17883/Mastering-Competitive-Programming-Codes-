#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n;
    cin >> n;

    if(n == 1){
        cout << 0;
        return 0;
    }

    long long a = 1;
    long long b = 0;

    for(long long i = 2; i <= n; i++){
        long long c = ((i - 1) * (a + b)) % MOD;
        a = b;
        b = c;
    }

    cout << b;
}