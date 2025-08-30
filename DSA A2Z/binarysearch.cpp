#include<bits/stdc++.h>
using namespace std;
int search(vector<int>&arr,int n,int target){
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]==target)return mid;
        else if(target>arr[mid])low = mid +1;
        else
        {
            high = mid-1;
        }
    }
    return -1;
}
int bs(vector<int>&arr,int low,int high,int target){
if(low>high)return -1;
int mid = (low+high)/2;
if(arr[mid]==target)return mid;
else if(target>arr[mid])bs(arr,mid+1,high,target);
else return bs(arr,low,mid-1,target);
}
int search1(vector<int>&nums,int target){
    return bs(nums,0,nums.size()-1,target);
}
int main(){

}