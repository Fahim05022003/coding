#include<bits/stdc++.h>
using namespace std;
int main ()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        long long a[n],b[n],x,y;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>b[i];
        }
        for(int i=0;i<n;i++)
        {
            if(a[i]<b[i])
            {
                x=a[i];
                y=b[i];
                a[i]=y;
                b[i]=x;
            }
        }
        long long max1=*max_element(a,a+n);
        long long max2=*max_element(b,b+n);

        cout<<max1*max2<<endl;
    }
}