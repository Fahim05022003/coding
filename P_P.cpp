#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int a,b;
    cin>>a>>b;
    int x=a+b;
    int y=a-b;
    int z=a*b;
    int n=max(x,y);
    int ans=max(n,z);
    cout<<ans<<endl;
}