#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t, n;
    cin >> t;
    while(t--)
    {
        string s;
        cin>>s;
        int l=s.length();
        int two=0;
        int three=0;
        if(l==1)
        cout<<-1<<endl;
        else
        {  
            for(int i=1;i<l;i++)
            {
                if(s[i]==s[i-1])
                {
                    two=1;
                    cout<<s[i]<<s[i-1]<<endl;
                    break;
                }  
                }
                if(two==0)
                {
                if(l>=3)
                {
            for(int i=2;i<l;i++)
            {
                if(s[i]!=s[i-2] && s[i]!=s[i-1] && s[i-1]!=s[i-2])
                {
                    three++;
                    cout<<s[i-2]<<s[i-1]<<s[i]<<endl;
                    break;
                }
            }
            if(three==0)
            cout<<-1<<endl;
               }
               else 
               cout<<-1<<endl;
            }  
        }

    }
}