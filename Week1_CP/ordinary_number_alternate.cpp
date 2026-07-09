#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--){
        int x;
        cin >> x;

        int n = 1;
        int y = x;
        while(y > 9){
            y = y/10;
            n++;
        }

        y = x;
        int count = 0;
        int num = 0;
        for(int i = 1; i <= 9; i++){
            num = 0;
            for(int j = 0; j < n; j++){
                num = num * 10 + i;
            }
            if(num > x){
                break;
            }
            else count++;
        }
        cout << 9 * (n - 1) + count << '\n';
    }
}