#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> zeromatrix(vector<vector<int>>& matrix, int n, int m) {
    // int col[m] = {0};
    // int row[n] = {0};
    int col0 = 1;

    // Mark the rows and columns that should be zeroed
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == 0) {
                matrix[i][0] = 0;
            }
            if(j!=0){
                matrix[0][j] = 0;
            }
            else{
                col0=0;
            }
        }
    }
    for(int i = 1;i<n;i++){
        for(int j = 1; j < m ;j++){
            if(matrix[i][j] !=0){
                if(matrix[0][j]== 0 || matrix[i][0]==0){
                    matrix[i][j] = 0;
                }
            }
        }
    }
    if(matrix[0][0] == 0){
        for(int j = 0;j<m;j++){
            matrix[0][j] = 0;
        }
    }
    if(col0 = 0){
        for(int i = 0;i<n;i++){
            matrix[i][0] = 0;
        }
    }
    // Update the matrix
  
    return matrix;
}

int main() {
    int n, m;
    cin >> n >> m;

    // ✅ FIX 1: Properly initialize 2D vector
    vector<vector<int>> arr(n, vector<int>(m));

    // Input
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    // Call the function
    vector<vector<int>> ans = zeromatrix(arr, n, m);

    // ✅ FIX 2: Print the updated matrix (ans instead of arr)
    cout << "Array after transforming:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
