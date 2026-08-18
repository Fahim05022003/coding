#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t, n;
    cin >> t;
    long long seat=0,pes=0;
    while(t--)
    {
        char c;
        int a;
        cin>>c>>a;
        if(c=='P')
        pes+=a;
        else
        {
            seat+=a;
            if(seat>=pes)
            {seat-=pes;pes=0;}
            else
            {
                pes-=seat;
                seat=0;
            }
            if(seat>0)
            {seat--;
            cout<<"YES"<<endl;}
            else 
            cout<<"NO"<<endl;

            seat=0;
        } 
    }
}