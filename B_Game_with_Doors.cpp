#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a[4],ans,c=0,l,r,L,R;
       for(int i=0;i<4;i++)
       cin>>a[i];
        if(a[0]==a[2] && a[1]==a[3])
        cout<<a[1]-a[0]<<endl;
        else if(a[0]==a[2])
        {
            if(a[1]>a[3])
            cout<<a[3]-a[0]+1<<endl;
            else
            cout<<a[1]-a[0]+1<<endl;
        }
        else if(a[1]==a[3])
        {
            if(a[0]>a[2])
            cout<<a[3]-a[0]+1<<endl;
            else
            cout<<a[3]-a[2]+1<<endl;
        }
        else
        {
            l=a[0];
            r=a[1];
            L=a[2];
            R=a[3];
            sort(a,a+4);
            for(int i=a[0];i<=a[3];i++)
            {
                if(i>=l && i<=r && i>=L && i<=R)
                c++;
            }
            cout<<c+1<<endl;
        }
    }
}