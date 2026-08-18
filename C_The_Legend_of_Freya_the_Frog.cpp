#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x,y,k;
        cin>>x>>y>>k;
        int a=((x+k-1)/k)*2-1;
        int b=((y+k-1)/k)*2;
        cout<<max(a,b)<<endl;
    }
}