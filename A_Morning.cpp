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
        int a[4];
        for(int i=3;i>=0;i--)
        {
            a[i]=n%10;
            if(a[i]==0)
            a[i]=10;
            n/=10;
        }
        int ans=a[0]-1;
        for(int i=1;i<4;i++)
        {
            ans+=abs(a[i-1]-a[i]);
        }
        cout<<ans+4<<endl;
    }
}