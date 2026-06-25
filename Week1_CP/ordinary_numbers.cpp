#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;

    for(int i = 0; i < n; i++){
        int num;
        cin >> num;

        int t = num;
        int len = 0;
        while(t){
            len++;
            t /= 10;
        }

        int x = 0;
        int y = 0;
        int d = 1;
        while(x <= num){
            y = x;
            x = 0;
            for(int j=0;j<len;j++){
                x = x*10 + d;
            }
            d++;
        }
        cout << 9*(len - 1) + y%10 << endl;
    }
    return 0;
}