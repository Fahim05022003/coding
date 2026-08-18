#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        int ans=m/2;
        if(m%2==1)ans++;
        int a=(15*ans)-(m*4);
        if(a>=n)
        cout<<ans<<endl;
        else
        {
            int b=n-a;
            ans+=(b/15);
            if(b%15!=0)
            ans++;

            cout<<ans<<endl;
        }
    }
}