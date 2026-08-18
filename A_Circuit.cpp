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
        int zero=0,one=0;
        for(int i=0;i<2*n;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<2*n;i++)
        {
            if(a[i]==0)
            zero++;
            else
            one++;
        }
        if(one==0||zero==0)
        cout<<0<<" "<<0<<endl;
        else
        {
            int x=min(one,zero);
            if(x%2==0)
            cout<<0<<" "<<x<<endl;
            else
            cout<<1<<" "<<x<<endl;
        }

    }
    
}