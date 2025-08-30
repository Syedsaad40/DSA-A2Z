#include <bits/stdc++.h>
using namespace std;

// Rotates matrix by creating a new one
vector<vector<int>> rotatematrix(vector<vector<int>>& matrix, int n) {
    vector<vector<int>> ans(n, vector<int>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            ans[j][n - 1 - i] = matrix[i][j];
    return ans;
}

// Rotates matrix in-place (transpose + reverse)
void rotatematrix1(vector<vector<int>>& matrix) {
    int n = matrix.size();
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            swap(matrix[i][j], matrix[j][i]);

    for (int i = 0; i < n; i++)
        reverse(matrix[i].begin(), matrix[i].end());
}

// Spiral traversal of a matrix (returns 1D vector)
vector<int> spiralmatrix(vector<vector<int>>& mat) {
    int n = mat.size();
    int m = mat[0].size();

    int left = 0, right = m - 1;
    int top = 0, bottom = n - 1;
    vector<int> ans;

    while (left <= right && top <= bottom) {
        // Top row
        for (int i = left; i <= right; i++)
            ans.push_back(mat[top][i]);
        top++;

        // Right column
        for (int i = top; i <= bottom; i++)
            ans.push_back(mat[i][right]);
        right--;

        // Bottom row
        if (top <= bottom) {
            for (int i = right; i >= left; i--)
                ans.push_back(mat[bottom][i]);
            bottom--;
        }

        // Left column
        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                ans.push_back(mat[i][left]);
            left++;
        }
    }

    return ans;
}

int main() {
    int n;
    cout << "Enter the size of the square matrix (n x n): ";
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));
    cout << "Enter the matrix elements:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> matrix[i][j];

    // Rotate the matrix
    rotatematrix1(matrix);
    cout << "Matrix after rotating 90 degrees clockwise:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }

    // Spiral print
    vector<int> spiral = spiralmatrix(matrix);
    cout << "Spiral order traversal of rotated matrix:\n";
    for (int num : spiral)
        cout << num << " ";
    cout << endl;

    return 0;
}
