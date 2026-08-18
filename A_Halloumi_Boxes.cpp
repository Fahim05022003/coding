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
        int c=0;
        for(int i=1;i<n;i++)
        {
            if(a[i-1]<=a[i])
            c++;
        }
        if(k>1 || c==n-1 || n==1)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
        
    }
    
}