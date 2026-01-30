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
        for(int i = 0; i < n; i++) cin >> a[i];

        int key;
        cout << "Enter key element to search: ";
        cin >> key;

        int comp = 0;
        int l = 0, r = n - 1;
        bool found = false;

        while (l <= r) {
            comp++;
            int mid = l + (r - l) / 2;
            if (a[mid] == key) {
                found = true;
                break;
            } else if (a[mid] < key) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        if (found) cout << "Present " << comp << "\n";
        else cout << "Not Present " << comp << "\n";
    }
    return 0;
}
