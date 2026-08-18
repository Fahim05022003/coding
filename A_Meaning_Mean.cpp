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
        long long a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        long long av;
        sort(a,a+n);
        for(int i=1;i<n;i++)
        {
            av=(a[i-1]+a[i])/2;
            a[i]=av;
        }
        cout<<a[n-1]<<endl;
    }
}