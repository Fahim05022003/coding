#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
       long long n;
       cin>>n;
       long long a[n],sum=0,c=0,evsum=0,oddsum=0,ev=0,odd=0;
       for(int i=0;i<n;i++)
       {
            cin>>a[i];
            sum+=a[i];
            if(i%2==0)
            {evsum+=a[i];ev++;}
            else
            {oddsum+=a[i];odd++;}
       }
       if(sum%n!=0)
       cout<<"NO"<<endl;
       else 
       {
            long long x=sum/n;
            //sort(a,a+n);
            if(evsum/ev == oddsum/odd)
            {
                cout<<"YES"<<endl;
            }
            else 
            cout<<"NO"<<endl;
       }
    }
}