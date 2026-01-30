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

        int key;
        cout << "Enter key element to search: ";
        cin >> key;

        int comp = 0;
        bool found = false;

        int prev = 0;
        comp++;
        if (a[0] == key) {
            found = true;
        } else {
            int k = 1; 
            while (true) {
                int idx = 2 * k;
                if (idx >= n) break;
                comp++;
                if (a[idx] == key) {
                    found = true;
                    break;
                }
                if (a[idx] > key) {
                    break;
                }
                prev = idx;
                k++;
            }
            if (!found) {
                for (int i = prev + 1; i < n && a[i] <= key; i++) {
                    comp++;
                    if (a[i] == key) {
                        found = true;
                        break;
                    }
                }
            }
        }

        if (found) cout << "Present " << comp << "\n";
        else cout << "Not Present " << comp << "\n";
    }
    return 0;
}
