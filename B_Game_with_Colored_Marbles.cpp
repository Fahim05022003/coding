#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t, n;
    cin >> t;
    while(t--)
    {
        cin >> n;
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        sort(a,a+n);
        int dis=1,onlyonce=0;
        if(n==1)
        cout<<2<<endl;
        else 
        {
            for(int i=1;i<n;i++)
            {
                if(a[i]!=a[i-1])
                dis++;
            }
            for(int i=0;i<n;i++)
            {
                if(i==0)
                {
                    if(a[i]!=a[i+1])
                    onlyonce++;
                }
                else if(i==n-1)
                {
                    if(a[i]!=a[i-1])
                    onlyonce++;
                }
                else
                {
                    if(a[i]!=a[i+1] && a[i]!=a[i-1])
                    onlyonce++;
                }
            }
            cout<<((onlyonce+1)/2)*2+(dis-onlyonce)<<endl;
            
        }
    }
}