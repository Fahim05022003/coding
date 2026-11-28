#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;
    cin>>n;
    vector<ll>v(n);
    map<ll,ll>fq;
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
        fq[v[i]]++;
    }
    ll c=0;
    for(int i=0;i<n;i++)
    {
        if(fq[v[i]]==1)c++;
    }
    if(c>0)
    cout<<"-1"<<endl;
    else 
    {
        ll ans=1,temp=ans;;
        for(int i=0;i<n-1;i++)
        {
            if(v[i]==v[i+1])
            {
                temp++;
                cout<<temp<<" ";
            }
            else 
            {
                cout<<ans<<" ";
                temp++;
                ans=temp;
            }
        }
        cout<<ans<<endl;
    }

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



