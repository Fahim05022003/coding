#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int ab=0,ba=0,c=0,xy=0,yx=0;
    for(int i=0;i<s.length();i++)
    {
        if(s[i]=='A' && s[i+1]=='B' )
        {
            ab++;
            if(ab==1)
            i++;
            
        }
        else if(s[i]=='B' && s[i+1]=='A' )
        {
            ba++;
            if(ba==1)
            i++;
            
        }
    }
    for(int i=s.length()-1;i>=0;i--)
    {
        if(s[i]=='A' && s[i-1]=='B' )
        {
            xy++;
            if(xy==1)
            i--;
            
        }
        else if(s[i]=='B' && s[i-1]=='A' )
        { 
            yx++;
            if(yx==1)
            i--;
           
        }
    }
    if(ab && ba)
    cout<<"YES"<<endl;
    else if(xy && yx)
    cout<<"YES"<<endl;
    else 
    cout<<"NO"<<endl;
}