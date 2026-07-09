#include <bits/stdc++.h>
using namespace std;

struct E{
    int a, b;
    long long c;
};

const long long INF = 4e18;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<E> e;
    vector<vector<int>> g(n + 1);

    for(int i = 0; i < m; i++){
        int a, b;
        long long c;
        cin >> a >> b >> c;

        e.push_back({a, b, -c});
        g[b].push_back(a);
    }

    vector<int> v(n + 1);
    queue<int> q;
    q.push(n);
    v[n] = 1;

    while(!q.empty()){
        int x = q.front();
        q.pop();

        for(int y : g[x]){
            if(v[y]) continue;
            v[y] = 1;
            q.push(y);
        }
    }

    vector<long long> d(n + 1, INF);
    d[1] = 0;

    for(int i = 1; i < n; i++){
        for(auto x : e){
            if(d[x.a] == INF) continue;
            if(d[x.b] > d[x.a] + x.c){
                d[x.b] = d[x.a] + x.c;
            }
        }
    }

    for(auto x : e){
        if(d[x.a] == INF) continue;
        if(d[x.b] > d[x.a] + x.c && v[x.b]){
            cout << -1;
            return 0;
        }
    }

    cout << -d[n];
}