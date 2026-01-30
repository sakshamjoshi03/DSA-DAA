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

        int key;
        cout << "Enter key element to search: ";
        cin >> key;

        int comp = 0;
        bool found = false;
        for (int i = 0; i < n; i++) {
            comp++;
            if (a[i] == key) {
                found = true;
                break;
            }
        }

        if (found) cout << "Present " << comp << "\n";
        else cout << "Not Present " << comp << "\n";
    }
    return 0;
}
