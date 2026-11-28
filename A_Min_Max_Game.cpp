#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main ()
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        vector<ll>a(n);
        ll One=0,Zero=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]==1)
            {
                One++;
            }
            else
            {
                Zero++;
            }
        }
        if(Zero>One)
        {
            cout<<"Elsie"<<endl;
        }
        else
        {

            cout<<"Bessie"<<endl;
        }
    }
   
}
