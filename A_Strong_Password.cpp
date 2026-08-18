#include<bits/stdc++.h>
using namespace std;
int main ()
{
    string s;
    cin>>s;
    int c=0;
    for(int i=1;i<s.length();i++)
    {
        if(s[i]==s[i-1])
       { c=1;
       break;}
    }
    if(c)
    {
        for(int i=0;i<s.length();i++)
        {
            if(s[i]==s[i+1])
            {
                if(s[i]=='a')
                cout<<'b';
                else
                cout<<'a';
            }
            cout<<s[i];
        }
        cout<<endl;
    }
    else
    {
        if(s[0]=='a')
        cout<<'b';
        else
        cout<<'b';
        for(int i=0;i<s.length();i++)
        {
            cout<<s[i];
        }
        cout<<endl;
    }
}