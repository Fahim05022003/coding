#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long k;
        cin>>k;
        long long a[k];
        for(int i=0;i<k;i++)
        {
            cin>>a[i];
        }
        long long x,y;
        for(int i=0;i<k;i++)
        {
            for(int j=1+i;j<k;j++)
            {
                if(a[i]*a[j]+2==k)
                {
                    x=a[i];
                    y=a[j];
                    break;
                }
            }
        }
        cout<<x<<" "<<y<<endl;
    }
}