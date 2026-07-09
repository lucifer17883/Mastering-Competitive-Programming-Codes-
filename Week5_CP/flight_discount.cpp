#include <bits/stdc++.h>
using namespace std;

const long long INF = 4e18;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<vector<pair<int,int>>> g(n + 1);

    for(int i = 0; i < m; i++){
        int a, b, c;
        cin >> a >> b >> c;
        g[a].push_back({b, c});
    }

    vector<vector<long long>> d(2, vector<long long>(n + 1, INF));

    priority_queue<
        tuple<long long,int,int>,
        vector<tuple<long long,int,int>>,
        greater<tuple<long long,int,int>>
    > q;

    d[0][1] = 0;
    q.push({0, 1, 0});

    while(!q.empty()){
        auto [w, x, u] = q.top();
        q.pop();

        if(w != d[u][x]) continue;

        for(auto e : g[x]){
            int y = e.first;
            int c = e.second;

            if(d[u][y] > w + c){
                d[u][y] = w + c;
                q.push({d[u][y], y, u});
            }

            if(u == 0){
                if(d[1][y] > w + c / 2){
                    d[1][y] = w + c / 2;
                    q.push({d[1][y], y, 1});
                }
            }
        }
    }

    cout << d[1][n];
}