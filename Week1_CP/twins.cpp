#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int sum = 0;

    cin >> n;

    vector<int> c(101);

    int x;
    while(cin >> x){
        sum += x;
        c[x]++;
    }

    vector<int> a;
    for(int i = 0; i < 101; i++){
        if(c[i] != 0){
            for(int j = 0; j < c[i]; j++){
                a.push_back(i);
            }
        }
    }
    int pos = n-1;
    int sum2 = 0;
    while(sum2 <= sum){
        sum2 += a[pos];
        sum -= a[pos];
        pos--;
    }

    cout << n - pos - 1 << endl;
    return 0;
}