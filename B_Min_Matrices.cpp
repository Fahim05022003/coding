#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n, k;
    cin >> n >> k;
    vector<vector<ll>> a(n, vector<ll>(n, 0));
    ll x=k-n+1;
    a[0][0]=1;
    ll on=2 ;
    if(!(1<=x && x<=n))
    {
        cout<<-1<<endl;
        return;
    }
    for(int i=1;i<x;i++)
    {
        a[0][i]=on;
        on++;
        a[i][0]=on;
        on++;  
    }
    for(int i=x;i<n;i++)
    {
        a[i][i]=on;
        on++;   
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(a[i][j]==0)
            {
                a[i][j]=on;
                on++;
            }
        }
    }
    
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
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
