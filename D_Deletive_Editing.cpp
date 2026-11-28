#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main ()
{
    ll t;
    cin>>t;
    while(t--)
    {
        string s1,s2;
        cin>>s1>>s2;
        int n=s1.size();
        int m=s2.size();
        vector<int>acc(26,0);
        for(int i=0;i<m;i++)
        {
            acc[s2[i]-'A']++;
        }
        int c=0;
        for(int i=n-1;i>=0;i--)
        {
            if(acc[s1[i]-'A']>0)
            {
                acc[s1[i]-'A']--;
            }
            else
            {
                s1.erase(s1.begin()+i);
            }
        }
        if(s1==s2)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
   
}
