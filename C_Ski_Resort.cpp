#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,k,q;
    cin >> n >> k >> q;
    vector<ll> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    ll lessTemp=0;
    ll ans=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]<=q)
        {
            lessTemp++;
        }
        else
        {
            if(lessTemp>=k)
            {
                ll temp=lessTemp-k+1;
                ans+=(temp*(temp+1))/2;    
            }
            lessTemp=0;
        }
    }
    if(lessTemp>=k)
    {
        ll temp=lessTemp-k+1;
        ans+=(temp*(temp+1))/2;
    }
    cout<<ans<<"\n";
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
