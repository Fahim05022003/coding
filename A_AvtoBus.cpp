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
        ll max=0;
        ll min=0;
        if(n%2||n<4)
        {
            cout<<-1<<endl;
        }
        else
        {
            ll x=n;
            ll y=n;
            while(1)
            {
                if(x%4==0)
                {
                    max+=x/4;
                    break;
                }
                else
                {
                    x=x-6;
                    max++;
                }
            }
            while(1)
            {
                if(y%6==0)
                {
                    min+=y/6;
                    break;
                }
                else
                {
                    y=y-4;
                    min++;
                }
            }
 
        cout<<min<<" "<<max<<endl;
        }
        

    }
   
}
