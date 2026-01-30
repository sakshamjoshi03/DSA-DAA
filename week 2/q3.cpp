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

        int K;
        cout << "Enter key difference K: ";
        cin >> K;

        sort(a.begin(), a.end());
        int i = 0, j = 1;
        int cnt = 0;
        while (i < n && j < n) {
            if (i == j) {
                j++;
                continue;
            }
            int diff = a[j] - a[i];
            if (diff == K) {
                cnt++;
                i++;
                j++;
            } else if (diff < K) {
                j++;
            } else {
                i++;
            }
        }
        cout << cnt << "\n";
    }
    return 0;
}
