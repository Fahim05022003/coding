#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        int b[k],c[k];
        for(int i=0;i<k;i++)
        {
            cin>>b[i]>>c[i];
            if(b[i]<=n)
            sum+=c[i];
        }
        cout<<sum<<endl;
    }
    
}