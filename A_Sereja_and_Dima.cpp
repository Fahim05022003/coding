#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int x=0,y=n-1;
    int sum1=0,sum2=0;
    for(int i=0;i<n;i++)
    {
        if(a[x]>a[y])
        {
            if(i%2==0)
            sum1+=a[x];
            else
            sum2+=a[x];

            x++;
        }
        else
        {
            if(i%2==0)
            sum1+=a[y];
            else
            sum2+=a[y];

            y--;
        }
    }
    cout<<sum1<<" "<<sum2<<endl;
}                                                                            
 