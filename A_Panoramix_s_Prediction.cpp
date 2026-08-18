#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n,m,x=0;
    cin>>n>>m;
    while(n==m)
    {
        n++;
        for(int i=2;i<=n/2;i++)
        {
            if(n%i==0)
            {
                x++;
                break;
            }
        }
    }
}