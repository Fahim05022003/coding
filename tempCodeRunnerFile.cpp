#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
   for(int i=1;i<=t;i++)
    {
        int a[3];
        cin>>a[0]>>a[1]>>a[2];
        sort(a,a+3);
        if( (a[0]==0 && a[1]==4 && a[2]==4) || 
            (a[0]==0 && a[1]==3 && a[2]==6) ||
            (a[0]==1 && a[1]==1 && a[2]==6) ||
            (a[0]==1 && a[1]==2 && a[2]==4) ||
            (a[0]==1 && a[1]==3 && a[2]==4) ||
            (a[0]==3 && a[1]==3 && a[2]==3)
        )
            cout<<"Case "<<i<<": "<<"perfectus"<<endl;
        else
        cout<<"Case "<<i<<": "<<"invalidum"<<endl;
    }
    
}