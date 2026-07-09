#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;

    map<vector<int>, long long> mp;

    vector<int> d(26);

    mp[d] = 1;

    vector<int> c(26);

    long long a = 0;

    for(char x : s){
        c[x - 'a']++;

        int mn = 1e9;

        for(int i = 0; i < 26; i++){
            if(c[i]) mn = min(mn, c[i]);
        }

        for(int i = 0; i < 26; i++){
            if(c[i]) d[i] = c[i] - mn;
            else d[i] = 0;
        }

        a += mp[d];
        mp[d]++;
    }

    cout << a;
}