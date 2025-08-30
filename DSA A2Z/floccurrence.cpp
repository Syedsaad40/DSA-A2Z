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
int upperbound(vector<int>&arr,int n,int x){
    int low = 0,high = n-1;
    int ans = n;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]>target){
            ans = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return ans;
}
pair<int,int> firstandlastPosition(vector<int>&arr,int n,int k){
    int lb = lower_bound(arr,n,k);
    if(lb==n|| arr[lb]!=k)return {-1,-1};
    return (lb,upperbound(arr,n,k)-1);
}
//using binary search
int firstoccurrence(vector<int>&arr,int n,int x){
    int low = 0,high = n - 1;
    int first = -1;
    while(low<=high){
        int mid  = (low + high)/2;
        if(arr[mid]==k){
            first = mid;
            high = mid - 1;
        }
        else if(arr[mid]<k){
            low = mid+1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return first;
}
int lastoccurrence(vector<int>&arr,int n,int x){
    int low = 0,high = n - 1;
    int last = -1;
    while(low<=high){
        int mid  = (low + high)/2;
        if(arr[mid]==k){
            last = mid;
            low = mid - 1;
        }
        else if(arr[mid]<k){
            low = mid+1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return last;
}
pair<int,int> firstandlastoccurrence1(vector<int>&arr,int n,int k){
    int first = firstoccurrence(arr,n,k);
    if(first==-1)return {-1,-1};
    int last = lastoccurrence(arr,n,k);
    return {first,last};
}
int count(vector<int>&arr,int n,int x){
pair<int,int>ans = firstandlastPosition(arr,n,x);
if(ans.first==-1)return 0;
return ans.second-ans.first+1;

}
int search(vector<int>&arr,int n,in k){
    int low = 0;
    int high = n - 1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]==k)return mid;
        if(arr[low]<=arr[mid]){
            if(arr[low]<=k && k<=arr[mid]){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        else
        {
            if(arr[mid]<=k && k<=arr[high]){
                low = mid+1;
            }
            else
            {
                high = mid-1;
            }
        }
    }
    return -1;
}
//rotated arrray search with repeated values
bool search1(vector<int>&arr,int n,in k){
    int low = 0;
    int high = n - 1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid]==k)return true;
        if(arr[low]==arr[mid] && arr[mid]==arr[high]){
        low+=1;
        high-=1;
        continue;
        }
        if(arr[low]<=arr[mid]){
            if(arr[low]<=k && k<=arr[mid]){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        else
        {
            if(arr[mid]<=k && k<=arr[high]){
                low = mid+1;
            }
            else
            {
                high = mid-1;
            }
        }
    }
    return false;
}
int main(){
    return 0;
}