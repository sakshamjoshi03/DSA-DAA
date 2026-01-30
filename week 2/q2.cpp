#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cout << "Enter number of test cases: ";
    if (!(cin >> T)) return 0;

    while (T--) {
        int n;
        cout << "\nEnter size of sorted array: ";
        cin >> n;

        vector<int> a(n);
        cout << "Enter " << n << " sorted array elements: ";
        for (int i = 0; i < n; i++) cin >> a[i];

        bool found = false;
        for (int k = n - 1; k >= 0 && !found; k--) {
            int i = 0, j = k - 1;
            while (i < j) {
                long long sum = 1LL * a[i] + a[j];
                if (sum == a[k]) {
                    cout << i + 1 << ", " << j + 1 << ", " << k + 1 << "\n";
                    found = true;
                    break;
                } else if (sum < a[k]) {
                    i++;
                } else {
                    j--;
                }
            }
        }
        if (!found) cout << "No sequence found.\n";
    }
    return 0;
}
