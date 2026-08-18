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
        int a[2*n];
        for(int i=0;i<2*n;i++)
        {
            cin>>a[i];
        }
        sort(a,a+2*n);
        int x=2*n-1;
        long long sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=abs(a[i]-a[x]);
            x--;
        }
        cout<<sum<<endl;
    }

}