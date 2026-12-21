#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;
    while (t--) {
        long long a;
        long long b;
        long long c;
        cin >> a >> b >> c;

        if (2 * b == a + c) {
            cout << "YES" << "\n";
            continue;
        }
        long long m;

        bool found = false;
        long long start = 1;
        long long end = 200000000;

        if (2 * b < a + c) {
            while (start <= end) {
                long long target = a + c;
                long long mid = start + (end - start) / 2;

                if (target < 2 * b * mid) {
                    end = mid - 1;
                } else if (target > 2 * b * mid) {
                    start = mid + 1;
                } else {
                    m = mid;
                    found = true;
                    break;
                }
            }
        } else if (2 * b > a + c && found == false) {
            long long start = 1;
            long long end = 200000000;
            while (start <= end) {
                long long target = 2 * b - c;
                long long mid = start + (end - start) / 2;

                if (target < a * mid) {
                    end = mid - 1;
                } else if (target > a * mid) {
                    start = mid + 1;
                } else {
                    m = mid;
                    found = true;
                    break;
                }
            }

            if (!found) {
                start = 1;
                end = 200000000;
                while (start <= end) {
                    long long target = 2 * b - a;
                    long long mid = start + (end - start) / 2;

                    if (target < c * mid) {
                        end = mid - 1;
                    } else if (target > c * mid) {
                        start = mid + 1;
                    } else {
                        m = mid;
                        found = true;
                        break;
                    }
                }
            }
        }

        if (found) {
            cout << "YES" << "\n";
            // cout<<a<<" "<<b<<" "<<c<<"\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}
