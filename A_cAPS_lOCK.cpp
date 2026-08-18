#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t=1;
    //cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        int frmscd=0;
        int l=s.length();
        for(int i=1;i<l;i++)
        {
            if (s[i]>='a' && s[i]<='z')
            frmscd++;
        }
        if(frmscd)
        cout<<s<<endl;
        else
        {
            for(int i=0;i<l;i++)
            {
                if (s[i]>='a' && s[i]<='z')
                s[i]-=32;
                else
                s[i]+=32;

                cout<<s[i];
            }
        }
    }
}