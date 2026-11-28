#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll a,b;
    cin>>a>>b;
    ll ans =0;
    if(b==1)
    {
        b++;
        ans++;
    }
    while(a>=b)
    {
        a/=b;
        ans++;
    }
    if(a>0)
    ans++;

    cout<<ans<<endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
