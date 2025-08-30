#include <bits/stdc++.h>
using namespace std;

// Function to generate a single row of Pascal's Triangle
vector<int> generateRow(int row) {
    long long ans = 1;
    vector<int> ansRow;
    ansRow.push_back(ans);
    for (int i = 1; i < row; i++) {
        ans = ans * (row - i);
        ans = ans / i;
        ansRow.push_back(ans);
    }
    return ansRow;
}

// Function to generate Pascal's Triangle up to n rows
vector<vector<int>> drawPascalTriangle(int n) {
    vector<vector<int>> ans;
    for (int i = 1; i <= n; i++) {
        ans.push_back(generateRow(i));
    }
    return ans;
}

// Sample main function to test Pascal's Triangle
int main() {
    int n;
    cout << "Enter number of rows for Pascal's Triangle: ";
    cin >> n;

    vector<vector<int>> triangle = drawPascalTriangle(n);

    cout << "Pascal's Triangle up to " << n << " rows:\n";
    for (auto row : triangle) {
        for (int val : row) {
            cout << val << " ";
        }
        cout << "\n";
    }

    return 0;
}
