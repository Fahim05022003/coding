#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n;
    cin>>n;
    int a[n],b[n],c[n],d[n],x[n];
    for(int i=0;i<n;i++)
    {
        cin >> a[i]>>b[i]>>c[i]>>d[i];
        x[i]=a[i]+b[i]+c[i]+d[i];
    }
    int m=x[0];
    int p=0;
    sort(x,x+n,greater<int>());
    for(int i=0;i<n;i++)
    {
        if(m==x[i])
        {
            p=i;
            break;
        }
        else
        continue;
    }
    cout<<p+1<<endl;
}