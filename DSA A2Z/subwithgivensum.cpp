#include <bits/stdc++.h>
using namespace std;

int findallsubarrayswithgivensum(vector<int>& arr, int k) {
    map<int,int> mpp;
    mpp[0] = 1;
    int prefixsum = 0, count = 0;
    for (int i = 0; i < arr.size(); i++) {
        prefixsum += arr[i];
        int remove = prefixsum - k;
        count += mpp[remove];
        mpp[prefixsum] += 1;
    }
    return count;
}

int main() {
    vector<int> arr = {1, 2, 3, -1, 1, 2};
    int k = 3;
    
    int result = findallsubarrayswithgivensum(arr, k);
    
    cout << "Number of subarrays with sum " << k << " is: " << result << endl;
    
    return 0;
}
