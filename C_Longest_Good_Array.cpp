#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int l,r;
        cin>>l>>r;
        int sum=l,i=0,c=0;
        while(1)
        {
            i++;
            sum+=i;
            if(sum>r)
            break;
            c++;
        }
        cout<<c+1<<endl;
    }
}