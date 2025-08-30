#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
#include <climits> // For INT_MIN

using namespace std;

vector<int> superior(vector<int>& a) {
    vector<int> ans;
    int maxi = INT_MIN;
    int n = a.size();
    
    // Traverse from right to left
    for (int i = n - 1; i >= 0; i--) {
        if (a[i] > maxi) {
            ans.push_back(a[i]);
            maxi = a[i];
        }
    }

    // Optional: If you want them in ascending order
    sort(ans.begin(), ans.end());
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> ans = superior(arr);

    cout << "Superior elements in the array: ";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    return 0;
}
