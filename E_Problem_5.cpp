#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int tc;
    cin >> tc;
    while(tc--)
    {
         int x;
    cin >> x;
    vector< int >v;
    int zero=x/6;
    for(int i=0; i<zero; i++) {
        v.push_back(0);
    }

    if(x%6==1) {
        v.pop_back();
        v.push_back(8);
    }

    if(x%6==2) {
        v.push_back(1);
    }

    if(x%6==3) {
        v.push_back(7);
    }

    if(x%6==4) {
        v.push_back(4);
    }

    if(x%6==5) {
        v.push_back(2);
    }
    for(int i=0; i<v.size(); i++)
        cout << v[i];
    cout << endl;

    }
    return 0;
}
