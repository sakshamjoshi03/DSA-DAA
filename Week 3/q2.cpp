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

        long long comp = 0, swaps = 0;
        for (int i = 0; i < n - 1; i++) {
            int minIdx = i;
            for (int j = i + 1; j < n; j++) {
                comp++;
                if (a[j] < a[minIdx]) minIdx = j;
            }
            if (minIdx != i) {
                swap(a[i], a[minIdx]);
                swaps++;
            }
        }

        cout << "Sorted array: ";
        for (int i = 0; i < n; i++) {
            cout << a[i];
            if (i + 1 < n) cout << " ";
        }
        cout << "\n";
        cout << "comparisons = " << comp << "\n";
        cout << "swaps = " << swaps << "\n";
    }
    return 0;
}
