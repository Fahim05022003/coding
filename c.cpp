#include<bits/stdc++.h>
using namespace std;
int main ()
{
     long long t;
    cin>>t;
    
    for( long long j=0;j<t;j++)
    {
        long long  n,k;
        cin>>n>>k;
         long long a,b;
         long long watering = 0;
        for( long long i=0;i<n;i++)
        {
            cin>>a>>b;
            watering+=k/a;
        } 
        cout<<"Case "<<j+1<<": "<<watering<<endl;
    }  
}