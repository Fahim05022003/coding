#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main ()
{
    ll t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int c=0;
        int max=0;
        for(int i=0;i<n-1;i++)
        {
            if(s[i]==s[i+1])
            {
                c++;
            }
            else
            {
                if(c>max)
                {
                    max=c;
                }
                c=0;
            }
            max=max>c?max:c;
        }
        cout<<max+2<<endl;
    }
}
   