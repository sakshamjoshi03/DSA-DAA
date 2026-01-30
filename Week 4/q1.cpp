#include <bits/stdc++.h>
using namespace std;

long long compCnt = 0, invCnt = 0;

void merge(vector<int> &a, int l, int m, int r) {
    int n1 = m - l + 1, n2 = r - m;
    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++){
         L[i] = a[l + i];
    }
    for (int i = 0; i < n2; i++) {
        R[i] = a[m + 1 + i];
    }
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) {
        compCnt++;
        if (L[i] <= R[j]) {
            a[k++] = L[i++];
        } else {
            a[k++] = R[j++];
            invCnt += (n1 - i);
        }
    }
    while (i < n1){ 
        a[k++] = L[i++];
    }
    while (j < n2) {
        a[k++] = R[j++];
    }
}

void mergeSort(vector<int> &a, int l, int r) {
    if (l >= r) return;
    int m = l + (r - l) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

int main() {
    int T;
    cout<<"Enter Number of Test Cases ";
    cin >> T;
    while (T--) {
        int n;
        cout<<"Enter Size of th Array ";
        cin >> n;
        vector<int> a(n);
        cout<<"Enter Elements ";
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        compCnt = 0;
        invCnt = 0;
        mergeSort(a, 0, n - 1);

        for (int i = 0; i < n; i++) {
            cout << a[i];
            if (i < n - 1) cout << " ";
        }
        cout << "\ncomparisons = " << compCnt << "\n";
        cout << "inversions = " << invCnt << "\n";
    }
    return 0;
}
