#include<bits/stdc++.h>
using namespace std;
int processQuery(const vector<int>& a, int l, int r) {
    unordered_map<int, int> freq;   
    int count = 0;
    for (int i = l; i <= r; ++i) {
        freq[a[i]]++;
    }
    for (const auto& p : freq) {
        if (p.first == p.second) {
            count++;
        }
    }
    
    return count;
}

int main() {
    int n, m;
    cin >> n>>m;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 0; i < m; ++i) {
        int l, r;
        cin >> l >> r; 
        cout << processQuery(a, l, r) << endl;
    }

    return 0;
}
