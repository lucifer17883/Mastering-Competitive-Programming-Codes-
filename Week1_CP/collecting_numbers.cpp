#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<int> arr;
    arr.reserve(n);

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    vector<int> pos;
    pos.reserve(n);

    for(int i = 0; i < n; i++){
        pos[arr[i]-1] = i + 1;
    }

    int cnt = 0;
    for(int i = 1; i < n; i++){
        if(pos[i - 1] > pos[i]) cnt++;
    }

    cout << cnt + 1 << '\n';
}