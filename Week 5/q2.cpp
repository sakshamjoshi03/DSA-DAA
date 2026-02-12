// Week 5 q2 Two Sum
#include<iostream>
#include <algorithm>
using namespace std;
int main(){
        int n,target;
        cout << "Enter no of elements: ";
        cin >> n;
        int found = 0;
        int arr[n];
        cout << "Enter value of arrays: ";
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        sort(arr,arr+n);
        cout << "Enter target sum: ";
        cin >> target;
        int low = 0, high = n-1;
        while(low < high){
            int sum = arr[low] + arr[high];
            if(sum == target){
                found = 1;
                cout << arr[low] << " " << arr[high] << endl;
                low++;
                high--;
            }
            else if(sum > target){
                high--;
            }
            else{
                low++;
            }
        }
        if(found == 0){
            cout << "No elements exist!!" << endl;
        }
        return 0;
    }