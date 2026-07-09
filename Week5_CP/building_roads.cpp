#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> g(n + 1);

    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    vector<int> v(n + 1);
    vector<int> c;

    for(int i = 1; i <= n; i++){
        if(v[i]) continue;

        c.push_back(i);

        queue<int> q;
        q.push(i);
        v[i] = 1;

        while(!q.empty()){
            int x = q.front();
            q.pop();

            for(int y : g[x]){
                if(v[y]) continue;
                v[y] = 1;
                q.push(y);
            }
        }
    }

    cout << c.size() - 1 << '\n';

    for(int i = 1; i < c.size(); i++){
        cout << c[0] << " " << c[i] << '\n';
    }
}