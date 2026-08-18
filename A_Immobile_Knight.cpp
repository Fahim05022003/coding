#include<bits/stdc++.h>
using namespace std;


int main()
{
    long long t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        if(min(n, m) == 1)
            cout << n << ' ' << m << '\n';
        else if(max(n, m) <= 3)
            cout << 2 << ' ' << 2 << '\n';
        else
            cout << 1 << ' ' << 1 << '\n'; 
    }
    return 0;
}