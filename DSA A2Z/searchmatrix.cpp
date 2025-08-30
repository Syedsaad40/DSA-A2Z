#include<bits/stdc++.h>
using namespace std;
bool searchmatrix(vector<vector<int>>&matrix,int n,int m,int target){
int low = 0,high = ((m*n)-1);
while(low<=high){
    int mid = (low+high)/2;
    int row = mid/m, col = mid%m;
    if(matrix[row][col]==target)return true;
    else if(matrix[row][col]<target){
        low = mid + 1;
    }
    else{
        high = mid - 1;
    }
}
return false;
}
//part II
bool searchmatrix(vector<vector<int>>&matrix,int n,int m,int target){
    int row = 0,col = m - 1;
    while (row<n&&col<m)
    {
        if(matrix[row][col]==target)return true;
        else if(matrix[row][col]<target)row++;
        else{
            col--;
        }
    }
    return false;
}
//part III
int findMaxIndex(vector<vector<int>>&matrix,int m,int n,int col){
    int maxValue = -1;
    int index = -1;
    for (int i = 0; i < n; i++)
    {
    if(matrix[i][col]>maxValue){
        maxValue = matrix[i][col];
        index = i;
    }
    }
    return index;
    
}
vector<int>findPeak(vector<vector<int>>&mat){
    int n = mat.size();
    int m = mat[0].size();
    int low = 0,high = m -1;
    while (low<=high)
    {
        int mid = (low+high)/2;
        int maxRowIndex = findMaxIndex(mat,m,n,mid);
        int left = mid-1>=0?mat[maxRowIndex][mid-1]:-1;
        int right = mid+1<m?mat[maxRowIndex][mid+1]:-1;
        if(mat[maxRowIndex][mid]>left&&mat[maxRowIndex][mid]>right){
            return {maxRowIndex,mid};
        }
        else if(mat[maxRowIndex][mid]<left){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
                 return {-1,-1};
}
int main(){

}