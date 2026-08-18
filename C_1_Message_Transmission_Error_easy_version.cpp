#include<bits/stdc++.h>
using namespace std;
int main ()
{
        string s;
        cin>>s;
        int a=s.size();
        if(a%2==1)
        {
            cout<<"YES"<<endl;
            for(int i=0;i<(a/2)+1;i++)
            {
                cout<<s[i];
            }
            cout<<endl;
        }
        else 
        cout<<"NO"<<endl;
}