#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int arr[n];  
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }

    int target;
    cout << "Enter the target value: ";
    cin >> target;
    
    int start = 0;
    int end = n - 1;
    bool found = false;

    while (start <= end) {
        int mid = start + (end - start) / 2;
        if (target < arr[mid]) {
            end = mid - 1;
        } else if (target > arr[mid]) {
            start = mid + 1;
        }
        else {
            cout << "Target found at index: " << mid << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Target not found in the array." << endl;
    }

    return 0;
}

