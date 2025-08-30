#include<bits/stdc++.h>
using namespace std;
int findRotation(vector<int>&arr){
 int low = 0,high = n - 1,ans = INT_MAX;
 int index = -1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[low]<=arr[high]){
            if(arr[low]<ans){
                index = low;
                ans = arr[low];
            }
            break;
        }
        if(arr[low]<=arr[mid]){
            if(arr[low]<ans){
                index = low;
                ans = arr[low];
            }
            break;
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
           if(arr[mid]<ans){
            index = mid;
                ans = arr[mid];
            }
            break;
        }
        
        
    }
    return index;
}
int main(){

    return 0;
}