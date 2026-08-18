#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n;
    cin>>n;
    string s1;
    cin>>s1;
    int m;
    cin>>m;
    string s2[m];
    for(int i=0;i<m;i++)
    {
        cin>>s2[i];
    }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<s2[i].length();j++)
        {
            for(int k=0;k<s1.length()-1;k++)
            {
                if(s2[i][j]==s1[k])
                cout<<s1[k+1];
                else
                cout<<s2[i][j];
            }
            
        }
        cout<<endl;
    }