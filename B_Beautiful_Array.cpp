#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n,k,b,s;
    cin>>n>>k>>b>>s;
    ll low=b*k;
    ll high=low+k-1+(n-1)*(k-1);
    if(s<low || s>high) 
    {
        cout<<-1<<endl;
        return;
    }
    vector<ll> a(n,0);
    a[0]=low+k-1;
    if(a[0]>s)
    {
        a[0]=s;
    }
    s-=a[0];
    for(int i=1;i<n && s>0;i++)
    {
        ll add=min(s,k-1);
        a[i]+=add;
        s-=add;
    }
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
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