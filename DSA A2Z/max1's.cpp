#include<bits/stdc++.h>
using namespace std;
int lowerbound(vector<int>&arr,int target,int n){
    int low = 0,high = n-1;
    int ans = n;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]>=target){
            ans = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return ans;
}
int rowWithMax1s(vecetor<vector<int>>&matrix,int n, int m){
int cnt_max = 0,index = -1;
for (int i = 0; i < n; i++)
{
    int cnt_ones = m - lower_bound(matrix[i],m,1);
    if(cnt_ones>cnt_max){
        cnt_max = cnt_ones;
        index = i;
    }
}
return index;

}
int main(){

}