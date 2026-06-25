#include <bits/stdc++.h>
using namespace std;

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<int> c(101,0);

    int x;
    while(cin >> x){
        c[x]++;
    }
    
    for(int i = 0; i < 101; i++){
        if(c[i] != 0){
            for(int j = 0; j < c[i]; j++){
                cout << i << ' ';
            }
        }
    }

    return 0;
}