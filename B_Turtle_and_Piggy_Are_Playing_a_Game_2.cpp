#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int k,x,p,q;cin>>k;
    for(int i=0;i<n;i++)
    {
        x=k-a[i];
        for(int j=i+1;j<n;j++)
        {
            if(x==a[j])
            {
                p=i;
                q=j;
                break;
            }
        }
    }
    cout<<p<<" "<<q<<#endl;
}