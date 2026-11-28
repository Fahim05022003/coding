#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve(int caseNum) {
    int n, q;
    if (!(cin >> n >> q)) return;

    vector<int> points(n);
    for (int i = 0; i < n; ++i) {
        cin >> points[i];
    }

    cout << "Case " << caseNum << ":\n";

    for (int i = 0; i < q; ++i) {
        int a, b;
        cin >> a >> b;

        // lower_bound finds the first element >= a
        auto it1 = lower_bound(points.begin(), points.end(), a);
        // upper_bound finds the first element > b
        auto it2 = upper_bound(points.begin(), points.end(), b);

        cout << (it2 - it1) << "\n";
    }
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        for (int i = 1; i <= t; ++i) {
            solve(i);
        }
    }
    return 0;
}