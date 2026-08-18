#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;;
    while(t--)
    {
       int n,k;
       cin>>n>>k;
       if(k==1)
       {
            if(n%2==0)
            cout<<"YES"<<endl;
            else
            cout<<"NO"<<endl;
       }
       else
       {
            int sum=((2*n+1-k)*k)/2;
            if(sum%2==0){
                cout<<"YES"<<endl;
            }       else
            cout<<"NO"<<endl;
       }
    }
}