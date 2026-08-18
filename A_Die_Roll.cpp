#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n,m;
    cin>>n>>m;
    int x=max(n,m);
    int a=6-x+1;
    if(a==6)
    cout<<1<<"/"<<1<<endl;
    else if(a==2 ||a==4)
    cout<<(a/2)<<"/"<<3<<endl;
    else if(a==3)
    cout<<1<<"/"<<2<<endl;
    else if(a==5)
    cout<<5<<"/"<<6<<endl;
    else
    cout<<1<<"/"<<6<<endl;
}