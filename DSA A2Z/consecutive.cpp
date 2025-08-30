#include <bits/stdc++.h>
using namespace std;

int longestsuccessiveelements(vector<int>& a) {
    int n = a.size();
    if (n == 0) return 0;

    unordered_set<int> st;

    // Insert all elements into the set
    for (int i = 0; i < n; i++) {
        st.insert(a[i]);
    }

    int longest = 1;

    // Loop through each element in the set
    for (auto it : st) {
        // Check if it is the start of a sequence
        if (st.find(it - 1) == st.end()) {
            int cnt = 1;
            int x = it;

            // Count all consecutive numbers after it
            while (st.find(x + 1) != st.end()) {
                x = x + 1;
                cnt++;
            }

            longest = max(longest, cnt);
        }
    }

    return longest;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int ans = longestsuccessiveelements(arr);
    cout << "The number of consecutive elements in the array is: " << ans << endl;

    return 0;
}
