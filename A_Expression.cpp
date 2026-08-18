#include <bits/stdc++.h>
using namespace std;

int main() {
    long long t;
    cin>>t;
    while(t--)
    {
	    // your code goes here
        long long n,m;
        cin>>n>>m;
        long long a[n+1],b[m+1],c=0;
        for(int i=1;i<=n;i++)
        cin>>a[i];
    
        for(int j=1;j<=m;j++)
        cin>>b[j];
    
        for(int i=1;i<=m;i++)
        {
            if(b[i]<=a[b[i]])
            {
                a[b[i]]-=b[i];
                c++;
            }
        }
        cout<<c<<endl;
    }
}
