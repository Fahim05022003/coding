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
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        int x=0,y=a[0],z=a[0];
        for(int i=1;i<n;i++)
        {
            if(a[i]==y-1)
            y--;
            else if(a[i]==z+1)
            z++;
            else
            {
                x=1;
            }
        }
        if(x)
        cout<<"NO"<<endl;
        else
        cout<<"YES"<<endl;
    }
}