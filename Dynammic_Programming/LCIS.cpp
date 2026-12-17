#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define all(a) (a).begin(),(a).end()
#define endl '\n'
void shiro_oni()
{
    int n; cin>>n;
    vector<int>a(n);
    for(auto &x : a) cin>>x;
    int m; cin>>m;
    vector<int>b(m);
    for(auto &x : b) cin>>x;
    vector<int>dp(m,0),parent(m,-1);
    for(int i = 0;i<n;i++){
        int cur_mx = 0;
        int last_idx = -1;
        for(int j = 0;j<m;j++){
            if(a[i] == b[j]){
                if(cur_mx+1>dp[j]){
                    dp[j] = cur_mx+1;
                    parent[j] = last_idx;
                }
            }else if(b[j]<a[i]){
                if(dp[j]>cur_mx){
                    cur_mx = dp[j];
                    last_idx = j;
                }
            }
        }
    }
    auto it = max_element(all(dp));
    int cur_idx = it - dp.begin();
    int N = *it;
    vector<int>ans;
    while(cur_idx != -1){
        ans.pb(b[cur_idx]);
        cur_idx = parent[cur_idx];
    }
    reverse(all(ans));
    cout<<N<<endl;
    for(int i = 0;i<N;i++){
        cout<<ans[i]<<(i == N-1? "\n":" ");
    }
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    while(t--)
    {
       shiro_oni();
    }
    return 0;
}
