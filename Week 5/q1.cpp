// Week 5 q1 Counting Sort - Corrected Version
#include <iostream>
using namespace std;

int main() {
    int T;
    cout << "Enter no. of test cases: ";
    cin >> T;

    while (T--) {
        int n;
        cout << "Enter no. of elements: ";
        cin >> n;

        int count[26] = {0};
        char ch;
        cout << "Enter characters in the array: ";
        
        for (int i = 0; i < n; i++) {
            cin >> ch;
            if (ch >= 'a' && ch <= 'z') {
                count[ch - 'a']++;
            }
        }

        int maxFreq = 0;
        for (int i = 0; i < 26; i++) {
            if (count[i] > maxFreq) {
                maxFreq = count[i];
            }
        }

        if (maxFreq <= 1) {
            cout << "No Duplicates Present" << endl;
        } else {
            for (int i = 0; i < 26; i++) {
                if (count[i] == maxFreq) {
                    cout << (char)('a' + i) << " - " << maxFreq << endl;
                }
            }
        }
    }

    return 0;
}
