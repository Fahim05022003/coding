#include <iostream>
#include <cmath>
#include <iomanip>
#include <algorithm>

using namespace std;

int main() {
    // দ্রুত ইনপুট-আউটপুটের জন্য
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    double x, y, c;
    while (cin >> x >> y >> c) {
        double low = 0.0;
        double high = min(x, y);
        double mid = 0.0;
        while (high - low > 1e-9) {
            mid = (low + high) / 2.0;
            double h1 = sqrt(x * x - mid * mid);
            double h2 = sqrt(y * y - mid * mid);
            
            // সূত্রের রূপান্তর: (h1 * h2) / (h1 + h2) = c হতে হবে
            double expected_c = (h1 * h2) / (h1 + h2);

            if (expected_c < c) {
                // ছেদবিন্দুর উচ্চতা কম হলে রাস্তা ছোট করতে হবে
                high = mid;
            } else {
                // ছেদবিন্দুর উচ্চতা বেশি হলে রাস্তা বড় করতে হবে
                low = mid;
            }
        }

        // ৩ বা ৪ ঘর পর্যন্ত প্রিন্ট করতে বলা হয়, সাধারণত ৩ ঘর (যেমন UVa তে)
        cout << fixed << setprecision(3) << mid << "\n";
    }

    return 0;
}