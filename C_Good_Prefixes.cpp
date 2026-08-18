#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,sum=0,ans=0;
        cin>>n;
        int mx=0;
        for(int i=0;i<n;i++)
        {
            int k;
            cin>>k;
            mx=max(mx,k);
            sum+=k;
            if(sum==2*mx)
            ans++;
        }
        cout<<ans<<endl;

    }
    
}