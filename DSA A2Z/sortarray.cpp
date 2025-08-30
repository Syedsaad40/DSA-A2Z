#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void sortarray(vector<int>& arr, int n) {
    int low = 0, mid = 0, high = n - 1;
    while (mid <= high) {
        if (arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 1) {
            mid++;
        }
        else {
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    cout << "Enter array elements only consisting of 0,1,2" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sortarray(arr, n);
    cout << "Array after sorting.." << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
