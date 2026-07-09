#include <bits/stdc++.h>
using namespace std;

struct Customer{
    int a, b, idx;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<Customer> customers(n);

    for(int i = 0; i < n; i++){
        cin >> customers[i].a >> customers[i].b;
        customers[i].idx = i;
    }

    sort(customers.begin(), customers.end(), [](Customer x, Customer y){
        if(x.a == y.a) return x.b < y.b;
        return x.a < y.a;
    });

    priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
    > pq;

    vector<int> ans(n);
    int rooms = 0;

    for(auto c : customers){

        if(!pq.empty() && pq.top().first < c.a){
            auto [dep, room] = pq.top();
            pq.pop();

            ans[c.idx] = room;
            pq.push({c.b, room});
        }
        else{
            rooms++;
            ans[c.idx] = rooms;
            pq.push({c.b, rooms});
        }
    }

    cout << rooms << "\n";

    for(int x : ans)
        cout << x << " ";
}