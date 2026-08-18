#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int m,n,q,q1,a[n];
        cin>>m>>n>>q;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        cin>>q1;
        sort(a,a+n);
        if(a[0]>q1)
        {
            cout<<a[0]-1<<endl;
        }
        else if(a[1]<q1)
        cout<<m-a[1]<<endl;
        else
        cout<<(a[1]-a[0])/2<<endl;
    }
}