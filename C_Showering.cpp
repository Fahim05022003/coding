#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,s,m;
        cin>>n>>s>>m;
        int a[n],b[n],c=false;
        for(int i=0;i<n;i++)
        {
            cin>>a[i]>>b[i];
        }
        if(a[0]-0>=s)
        c=true;
        for(int i=1;i<n;i++)
        {
            if(a[i]-b[i-1]>=s)
            c=true;
        }
        if(m-b[n-1]>=s)
        c=true;
        if(c)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
}