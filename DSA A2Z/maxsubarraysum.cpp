#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>  // for LONG_MIN

using namespace std;

// long long maxsubarraysum(int arr[], int n) {
//     long long sum = 0, maxi = LONG_MIN;

//     for (int i = 0; i < n; i++) {
//         sum += arr[i];
//         if (sum > maxi) {
//             maxi = sum;
//         }
//         if (sum < 0) {
//             sum = 0;
//         }
//     }

//     return maxi;
// }
int maxprofit(vector<int>&prices){
int mini = prices[0];
int maxprofit = 0;
int n = prices.size();
for(int i=1;i<n;i++){
    int cost = prices[i] - mini;
    maxprofit = max(maxprofit,cost);
    mini = min(mini,prices[i]);

}
return maxprofit;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Maximum profit is: " << maxprofit(arr) << endl;

    return 0;
}
    
