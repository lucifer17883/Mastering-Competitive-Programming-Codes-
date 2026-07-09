#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;

long long p(long long a, long long b){
    long long r = 1;

    while(b){
        if(b & 1) r = r * a % MOD;
        a = a * a % MOD;
        b /= 2;
    }

    return r;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n, m;
    cin >> n >> m;

    long long s = 0;

    for(long long i = 0; i < n; i++){
        s += p(m, gcd(n, i));
        s %= MOD;
    }

    s = s * p(n, MOD - 2) % MOD;

    cout << s;
}