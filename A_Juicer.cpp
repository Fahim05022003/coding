#include<bits/stdc++.h>
using namespace std;
int main ()
{
    long long n,c,b,sum=0,count =0;
    cin>>n>>c>>b;
    long long a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        if(a[i]>c)
        continue;
        sum+=a[i];
        if(sum>b)
        {
            sum=0;
            count++;
        }
    }
    cout<<count<<endl;
}