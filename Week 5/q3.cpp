// Week 5 q3 - Find Common Elements
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int m, n;
    
    cout << "Enter no. of elements of array 1: ";
    cin >> m;
    vector<int> arr1(m);
    cout << "Enter value of array 1: ";
    for (int i = 0; i < m; i++) {
        cin >> arr1[i];
    }
    
    cout << "Enter no. of elements of array 2: ";
    cin >> n;
    vector<int> arr2(n);
    cout << "Enter value of array 2: ";
    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
    }
    
    // Sort both arrays (required for two-pointer approach)
    sort(arr1.begin(), arr1.end());
    sort(arr2.begin(), arr2.end());
    
    int i = 0, j = 0;
    int found = 0;
    
    while (i < m && j < n) {
        if (arr1[i] == arr2[j]) {
            cout << arr1[i] << " ";
            i++;
            j++;
            found = 1;
        }
        else if (arr1[i] < arr2[j]) {
            i++;
        }
        else {
            j++;
        }
    }
    
    if (found == 0) {
        cout << "No common elements";
    }
    cout << endl;
    
    return 0;
}
