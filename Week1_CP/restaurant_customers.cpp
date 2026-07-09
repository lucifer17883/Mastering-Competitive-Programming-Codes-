#include <bits/stdc++.h>
using namespace std;

struct p2
{
    int tim, num;
    bool operator<(const p2 &x) const{
        if(tim != x.tim) return tim < x.tim;
        else return num < x.num;
    }
};


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<p2> timings;

    for(int i = 0; i < n; i++){
        int arr, dep;
        cin >> arr >> dep;
        timings.push_back({arr, 1});
        timings.push_back({dep, -1});
    }

    sort(timings.begin(), timings.end());

    int mx = 0;
    int sum = 0;
    for(auto data : timings){
        sum += data.num;
        if(sum > mx) mx = sum;
    }

    cout << mx;

}