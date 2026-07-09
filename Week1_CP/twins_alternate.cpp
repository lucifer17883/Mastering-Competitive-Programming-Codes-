#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> coins;
    int sum = 0;

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        sum += x;
        coins.push_back(x);
    }

    sort(coins.rbegin(), coins.rend());
    int sum2 = 0;
    int count = 0;
    while(sum >= sum2){
        sum2 += coins[count];
        sum -= coins[count];
        count++;
    }
    
    cout << count;
}