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

        long long comp = 0, shifts = 0;
        for (int i = 1; i < n; i++) {
            int key = a[i];
            int j = i - 1;
            while (j >= 0) {
                comp++;
                if (a[j] > key) {
                    a[j + 1] = a[j];
                    shifts++;
                    j--;
                } else {
                    break;
                }
            }
            a[j + 1] = key;
        }

        cout << "Sorted array: ";
        for (int i = 0; i < n; i++) {
            cout << a[i];
            if (i + 1 < n) cout << " ";
        }
        cout << "\n";
        cout << "comparisons = " << comp << "\n";
        cout << "shifts = " << shifts << "\n";
    }
    return 0;
}
