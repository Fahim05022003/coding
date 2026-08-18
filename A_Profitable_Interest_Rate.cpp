#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long a,b ;
        cin>>a>>b;
        if(a>=b)
        cout<<a<<endl;
        else
        {
            long long x=b-(b-a)*2;
            if(x<0)
            cout<<0<<endl;
            else
            cout<<x<<endl;
        }
        
    

    }
}