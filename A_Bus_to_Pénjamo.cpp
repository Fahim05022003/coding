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
    int a[n];
    int sum=0;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        sum+=a[i];
    }
    int x=2*m-sum;int c=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]%2)
        {
            if(x>0)x--;else c++;
        }
    }
    cout<<sum-c<<endl;}
}