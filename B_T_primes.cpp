#include<bits/stdc++.h>
using namespace std;
bool isPrime(long long x)
{
    if(x<2) return false;
    if(x==2) return true;
    if(x%2==0) return false;
    for(long long i=3;i*i<=x;i+=2){
        if(x%i==0) return false;
    }
    return true;
}
int main()
{
    long long t, n;
    cin >> t;
    while(t--){
        cin >> n;
        long long x=sqrt(n);
        cout<< (x*x==n && isPrime(x) ? "YES" : "NO") <<endl;
    }
}