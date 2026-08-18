#include<bits/stdc++.h>
using namespace std;
int main ()
{
       long long n,m,sum=0;
       cin>>n>>m;
       long long a[n];
       for(int i=0;i<m;i++)
       {
            cin>>a[i];
       }
       sum=a[0];
       for(int i=0;i<m-1;i++)
       
            {
                if(a[i+1]<a[i])
                sum+=(n-a[i]+a[i+1]);
                else 
                sum+=(a[i+1]-a[i]);
            }
    cout<<sum-1<<endl;
}