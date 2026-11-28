#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n , a ,b;
    cin>>n>>a>>b;
    string s="";
    ll ans=a/(b+1);
    ll rest=a%(b+1);
    for(int i=1;i<=b+1;i++)
    {
        for(int j=1;j<=ans;j++)
        {
            s+=char('R');
        }
        if(rest>0)
        {
            s+=char('R');
            rest--;
        }
        if(i!=b+1)
        {
            s+=char('B');
        }
    }
    cout<<s<<endl;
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
