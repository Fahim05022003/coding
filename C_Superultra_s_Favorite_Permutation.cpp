#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        if(n<5)
        cout<<-1<<endl;
        else 
        {
            for(int i=1;i<=n;i+=2)
            {
                if(i==5)
                continue;
                else 
                cout<<i<<" ";
            }
            cout<<5<<" "<<4<<" ";
            for(int i=2;i<=n;i+=2)
            {
                if(i==4)
                continue;
                else 
                cout<<i<<" ";
            }
            cout<<endl;
        }
    }
}