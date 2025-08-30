#include<bits/stdc++.h>
using namespace std;
//brute force solution
int findsingleelement(vector<int>&arr,int n){
    if(n==1)return arr[0];
    for(int i = 0;i<n;i++){
        
        if(i==0){
            if(arr[i]!=arr[i+1]){
                return arr[0];
            }
        }
        else if(i==n-1){
            if(arr[i]!=arr[i-1]){
                return arr[i];
            }
        }
        else
        {
            if(arr[i]!=arr[i-1]&&arr[i]!=arr[i+1]){
                return arr[i];
            }
        }
        
    }
}
//opyimalapproach
int findsingleelement(vector<int>&arr,int n){
    int low = 1,high = n - 2;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]!=arr[mid+1]&&arr[mid]!=arr[mid-1]){
            return arr[mid];
        }
        else if(mid%2==1&&arr[mid]==arr[mid-1]||mid%2==0&&arr[mid]==arr[mid+1]){
            low =  mid+1;
        }
        else{
            high = mid - 1;
        }
    }
    return -1;
}
int main(){

}