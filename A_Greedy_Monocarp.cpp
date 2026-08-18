#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n,k;
        cin>>n>>k;
        long long a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        sort(a,a+n);
        long long sum=0;
        for(int i=n-1;i>=0;i--)
        {
            if(sum+a[i]>k)
            break;

            sum+=a[i];
        }
        cout<<k-sum<<endl;
    }
    
}