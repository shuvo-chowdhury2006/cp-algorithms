#include <bits/stdc++.h>
using namespace std;
const int MAXA = 1000000;
int spf[MAXA + 1];
int sum_spf[MAXA + 1];
void precompute() {
    for (int i = 2; i <= MAXA; i++) {
        if (spf[i] == 0) {
            for (int j = i; j <= MAXA; j += i) {
                if (spf[j] == 0) spf[j] = i;
            }
        }
    }
    sum_spf[1] = 0;
    for (int i = 2; i <= MAXA; i++) {
        sum_spf[i] = spf[i] + sum_spf[i / spf[i]];
    }
}

void solve() {
    int n; cin>>n;
    cout<<spf[n]<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    precompute();
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
