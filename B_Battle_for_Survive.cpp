#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        long long a[n],sum=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(i==n-1)
            sum-=a[i];
            else
            sum+=a[i];
        }
        cout<<sum<<endl;
    }
}