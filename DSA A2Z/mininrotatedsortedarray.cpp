#include<bits/stdc++.h>
using namespace std;
int findMin(vector<int>&arr,int n){
    int low = 0,high = n - 1,ans = INT_MAX;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[low]<=arr[high]){
            ans  = min(ans,arr[low]);
            break;
        }
        if(arr[low]<=arr[mid]){
            ans = min(ans,arr[low]);
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
            ans = min(ans,arr[mid]);
        }
        
        
    }
    return ans;
}
int main(){
    return 0;
}