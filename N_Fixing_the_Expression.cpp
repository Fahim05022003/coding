#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t, n;
    cin >> t;
    while(t--){
        int a,b;
        char c;
        cin>>a>>c>>b;
        if(a>b) c='>';
        else if(a<b)c='<';
        else c='=';

        cout<<a<<c<<b<<endl;
        
    }
}