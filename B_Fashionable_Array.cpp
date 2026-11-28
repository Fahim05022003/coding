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
    vector<ll>v1;
    while(!fq.empty()){
        vector<ll>rnd;
        for(auto it = fq.rbegin();it!=fq.rend();it++)
        {
            rnd.push_back(it->first);
        }
        for(int a: rnd){
            v1.push_back(a);
            fq[a]--;
            if(fq[a]==0)
            fq.erase(a);
        }
    }

    for(int i=0;i<n;i++)
    {
        cout<<v1[i]<<" ";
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
