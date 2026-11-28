#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll n;
    char ch;
    cin >> n;
    cin>>ch;
    string s;
    cin >> s;
    ll c=0;
    for(int i=0;i<(n/2);i++)
    {
        if(s[i]!=s[n-i-1])
        {
            if(s[i]!=ch)c++;
            if(s[n-i-1]!=ch)c++;
        }
    }
    cout<<c<<endl;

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
