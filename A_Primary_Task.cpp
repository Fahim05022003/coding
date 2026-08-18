#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        if(s[0]=='1' && s[1]=='0')
        {
            if(s[2]=='0')
            cout<<"NO"<<endl;
            else if(s[2]=='1' && s.length()==3)
            cout<<"NO"<<endl;
            else if(s.length()==2)
            cout<<"NO"<<endl;
            else
            cout<<"YES"<<endl;
        }
        else
        cout<<"NO"<<endl;
    }
}