#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll a,b,c;
    cin >> a >> b >> c;
    ll diffAB=abs(a-b);
    ll diffafter=abs((a+c)-b);
    if(diffAB>diffafter)
    {
        cout<<diffAB<<endl;
    }
    else
    {
        cout<<diffafter<<endl;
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
