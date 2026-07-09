#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n;
    cin >> n;

    long long a = 1;

    while(n--){
        a = (a * 2) % MOD;
    }

    cout << a;
} 