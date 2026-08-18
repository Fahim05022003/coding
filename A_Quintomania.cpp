#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int a[n];
        int ans=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<n;i++)
        {
            int x=abs(a[i]-a[i-1]);
            if(x==5 || x==7)
            {
                ans++;
            }
        }
        if(ans+1==n)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    
}