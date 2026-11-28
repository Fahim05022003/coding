#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main ()
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll n ,k;
        cin>>n>>k;
        vector<ll> a(n);
        ll even_count=0;
        ll Min=INT_MAX;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]%2==0)
            {
                even_count++;
            }
            if(a[i]%k==0)
            {
                Min=0;
            } 
        }         
        for(int i=0;i<n;i++)
        {
            Min=min(Min,k-(a[i]%k));
            if(a[i]%k==0)
            {
                Min=0;
            }
        } 
        if(k==4)
        {
            if(even_count>=2)
            {
                Min=0;
            }
            else if(even_count==1)
            {
                Min=min(Min,1LL);
            }
            else if(even_count==0)
            {
                Min=min(Min,2LL);
            }
        }

        cout<<Min<<endl;
    }
    
}