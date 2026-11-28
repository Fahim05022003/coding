#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
   string s;
   cin>>s;
   string s1=s;
   reverse(s.begin(),s.end());
   if(s==s1)
   {
       cout<<"YES"<<endl;
   }
   else
   {
       cout<<"NO"<<endl;
   }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
        while (t--) {
            solve();
        }

    return 0;
}
