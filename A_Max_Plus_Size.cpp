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
        int maxodd=0,maxev=0,c1=0,c2=0;
        for(int i=0;i<n;i++)
        {
            if(i%2==0)
            {
                if(maxev<a[i])
                maxev=a[i];
            }
            else
            {
                if(maxodd<a[i])
                maxodd=a[i];
            }
            
           
        }
        if(maxev>=maxodd)
            cout<<maxev+(n+1)/2<<endl;
        else
        {
            cout<<maxodd+n/2<<endl;
        } 
    }
}