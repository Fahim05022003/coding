#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            cin>>n;
            string s;
            cin>>s;
            ll ans=0,f=0,sec=0,maxx=0;
            ll i=1;
            set<char> st;
            map<int,ll> forward,backward;
            for(i=0;i<n;i++)
            {
                st.insert(s[i]);
                forward[i]=(ll)st.size();
            }
            st.clear();
            for(i=n-1;i>=0;i--)
            {
                st.insert(s[i]);
                backward[i]=(ll)st.size();
            }
            for(i=0;i<n-1;i++)
            {
                ans=forward[i]+backward[i+1];
                maxx=max(maxx,ans);
            }
            cout<<maxx<<endl; 
        }
    }
    return 0;
}