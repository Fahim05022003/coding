#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main ()
{
    ll t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        vector<int> a(n),b(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<n;i++)
        {
            if(a[i]%k!=0)
            {
                b[i]=a[i]%k;
            }
            else
            {
                b[i]=k;
            }
        }
        
        vector<pair<int,int>> p;
        for(int i=0;i<n;i++)
        {
            p.push_back({-b[i],i});
        }
        sort(p.begin(),p.end());
        for(int i=0;i<n;i++)
        {
            cout<<p[i].second+1<<" "; 
        }
        cout<<endl;
        
    }
    
}