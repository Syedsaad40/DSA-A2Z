#include<iostream>
#include<map>
#include<string>
#include<climits> // Needed for INT_MAX
using namespace std;

int main() {
    int n;
    cin >> n;             // Size of the array

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];    // Input array elements
    }

    map<int, int> mpp;    // Declare a map to store frequencies

    for (int i = 0; i < n; i++) {
        mpp[arr[i]]++;    // Count each element's frequency
    }

    // Print element -> frequency
    for (auto it : mpp) {
        cout << it.first << " -> " << it.second << endl;
    }

    int q;
    cin >> q;             // Number of queries

    while (q--) {
        int number;
        cin >> number;
        cout << mpp[number] << endl;  // Print how many times 'number' appears
    }

    // 🛠️ Finding the element with the maximum frequency
    int maxFreq = 0;
    int mostRepeated = -1;

    for (auto it : mpp) {
        if (it.second > maxFreq) {
            maxFreq = it.second;
            mostRepeated = it.first;
        }
    }

    cout << "The number repeated the most is: " << mostRepeated << endl;

    // ✅ Fix: Initialize minfreq to INT_MAX instead of 0
    int minfreq = INT_MAX;
    int leastrep = -1;

    for (auto it : mpp) {
        if (it.second < minfreq) {
            minfreq = it.second;
            leastrep = it.first;
        }
    }

    cout << "The number repeated the least is: " << leastrep << endl;

    return 0;
}
