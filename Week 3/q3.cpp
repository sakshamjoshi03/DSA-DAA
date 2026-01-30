#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cout << "Enter number of test cases: ";
    if (!(cin >> T)) return 0;

    while (T--) {
        int n;
        cout << "\nEnter size of array: ";
        cin >> n;

        vector<int> a(n);
        cout << "Enter " << n << " array elements: ";
        for (int i = 0; i < n; i++) cin >> a[i];

        sort(a.begin(), a.end());
        bool dup = false;
        for (int i = 1; i < n; i++) {
            if (a[i] == a[i - 1]) {
                dup = true;
                break;
            }
        }

        if (dup) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
