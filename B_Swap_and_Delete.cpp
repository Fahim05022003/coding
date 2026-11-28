#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main ()
{
    ll t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        ll n=s.length();
        ll c0=0,c1=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='0')
            {
                c0++;
            }
            else
            {
                c1++;
            }
        }
        string t="";
        for(int i=0;i<n;i++)
        {
            if(s[i]=='0')
            {
                t+='1';
            }
            else
            {
                t+='0';
            }
        }
        ll c=0;
        for(int i=0;i<n;i++)
        {
            if(t[i]=='0')
            {
                if(c0==0)
                {
                    break;
                }
                c0--;
                c++;    
            }
            if(t[i]=='1')
            {
                if(c1==0)
                {
                    break;
                }
                c1--;
                c++;
            }
        }
        cout<<n-c<<endl;
        
    }
    
}