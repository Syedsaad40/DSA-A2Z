#include<bits/stdc++.h>
using namespace std;
int findMax(vector<int>&arr){
    int n = arr.size();
    int maxi = INT_MIN;
    for(int i = 0;i<n;i++){
        maxi = max(maxi,arr[i]);
    }
    return maxi;
}
int calculateTotalhours(vector<int>&arr,int hourly){
    int totalH = 0;
    int n = arr.size();
    for (int i = 0; i < n; i++)
    {
        totalH = ceil((double)arr[i]/(double)hourly);

    }
    return totalH;
    
}
int minimumRatetoEatBananas(vector<int>&arr,int h){
    int low = 1,high = findMax(arr);
    while(low<=high){
        int mid = (low+high)/2;
        int totalH = calculateTotalhours(arr,mid);
        if(totalH<=h){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return low;
}
int main(){

}