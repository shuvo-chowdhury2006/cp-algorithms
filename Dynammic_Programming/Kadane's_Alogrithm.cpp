#include<bits/stdc++.h>
using namespace std;
#define int long long
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin>>n;
    vector<int>a(n);
    for(auto &x : a) cin>>x;
    int global_max = a.front();
    int current_max = a.front();
    for(int i = 1;i<n;i++){
        current_max = max(a[i],a[i]+current_max);
        global_max = max(global_max,current_max);
    }
    cout<<global_max<<endl;
    return 0;
}
//https://cses.fi/problemset/task/1643
