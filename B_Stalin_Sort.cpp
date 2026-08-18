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
        int a[n];
        int x=(-1);
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        if(n==1)
        {
            cout<<0<<endl;
        }
        else
        {
            for(int i=1;i<n;i++)
            {
                if(a[i]<a[i-1])
                {
                    x=i-1;
                    break;
                }
            }
            int c=0;
            if(x==(-1))
            {
                if(a[0]==a[n-1])
                cout<<0<<endl;
                else
                cout<<n-2<<endl;
            }
            else
            {
                for(int i=x+1;i<n;i++)
                {
                    if(a[x]<a[i])
                    c++;
                }
                cout<<x+c<<endl;
            }
        }
    }
}