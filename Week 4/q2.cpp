
#include <iostream>
using namespace std;

int comparisons = 0;
int swaps = 0;

int pselection(int arr[], int low, int high) {
    int pivot = arr[low];
    int start = low + 1;
    int end = high;

    while (start <= end) {
        while (start <= high && arr[start] <= pivot) {
            comparisons++;
            start++;
        }

        while (arr[end] > pivot) {
            comparisons++;
            end--;
        }

        if (start < end) {
            swap(arr[start], arr[end]);
            swaps++;
        }
    }

    swap(arr[low], arr[end]);
    swaps++;

    return end;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = pselection(arr, low, high);
        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

int main() {
    int n;
    cout << "Enter no. of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter value of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    quickSort(arr, 0, n - 1);

    cout << "Sorted array:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << "\ncomparisons = " << comparisons;
    cout << "\nswaps = " << swaps;

    return 0;
}