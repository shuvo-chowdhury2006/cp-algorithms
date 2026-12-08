#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define int long long
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>oset;
using i128 = __int128_t;
#define pb push_back
#define lcm(a,b) ((a)/__gcd(a,b)*(b))
#define all(a) (a).begin(),(a).end()
#define popcnt(x) __builtin_popcountll(x)
#define uniq(a) (a).erase(unique((a).begin(), (a).end()), (a).end())
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define endl '\n'
const int MAXN = 1e6+6;
const int mod = 998244353;
vector<int>fact(MAXN),invfact(MAXN);
int biexp(int a,int b){
    int res = 1;
    while(b){
        if(b&1) res = (res*a)%mod;
        a = (a*a)%mod;
        b>>=1;
    }
    return res;
}
void precompute(){
    fact[0] = 1;
    for(int i = 1;i<MAXN;i++){
        fact[i] = (i*fact[i-1])%mod;
    }
    invfact[MAXN-1] = biexp(fact[MAXN-1],mod-2);
    for(int i = MAXN-2;i>=0;i--){
        invfact[i] = (invfact[i+1]*(i+1))%mod;
    }
}

int nCr(int n,int r){
    if(r<0 || r>n) return 1;
    int val = (fact[n] * invfact[r])%mod;
    int res = (val*invfact[n-r])%mod;
    return res;
}
void shiro_oni()
{
    int n; cin>>n;
    string s; cin>>s;
    int one = count(all(s),'1') , zero = n - one;
    int one_block = 0,zero_block = 0;
    for(int i = 0;i<n;){
        int j = i;
        while(j<n && s[j] == s[i]) j++;
        if(s[i] == '0') zero_block++;
        else one_block++;
        i = j;
    }

    int part1 = nCr(one-1,one_block-1);
    int part2 = nCr(zero-1,zero_block-1);
    int ans = (part1*part2)%mod;
    cout<<ans<<endl;
}
int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    precompute();
    int t; cin>>t;
    while(t--)
    {
       shiro_oni();
    }
    return 0;
}
//https://codeforces.com/contest/2255/problem/B
