#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k,ans=0;
        cin>>n>>k;
        if(k==1||k>n)
        {
            cout<<n<<endl;
            continue;
        }
        while(n)
        {
            ans+=(n%k);
            n/=k;
        }
        cout<<ans<<endl;
    }
}