#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int ans=0;
        if(a>c && b>=d)
        ans++;
        else if(a>=c && b>d)
        ans++;

        if(a>=d && b>c)
        ans++;
        else if(a>d && b>=c)
        ans++;

        cout<<ans*2<<endl;

    }
}