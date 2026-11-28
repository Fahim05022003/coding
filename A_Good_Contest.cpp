#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll a;
    cin >> a;
    ll n ,m , k;
    cin >> n >> m >> k;
    ll minn=n ;
    if(minn>m)
    minn=m;
    if(minn>k)
    minn=k;

    cout<<a-minn<<endl;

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
