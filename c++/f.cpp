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
        int max=a[0];
        for(int i=0;i<n;i)
        {
            if(i%2==0)
            if(max<a[i])
            max=a[i];
        }
        if(n%2==0)
        cout<<max+(n/2)<<endl;
        else 
        cout<<max+(n/2)+1<<endl;
    }
}