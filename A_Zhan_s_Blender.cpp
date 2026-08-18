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
        int x,y,z;
        cin>>x>>y;
        z=min(x,y);
        if(n%z==0)
        cout<<n/z<<endl;
        else
        cout<<n/z+1<<endl;
    }
}