#include<bits/stdc++.h>
using namespace std;
void merge(long long arr1[],long long arr2[],int n,int m ){
    long long arr3[m+n];
    int left = 0;
    int right = 0;
    int index = 0;
    while(left<n && right<=n){
    if(arr1[left]<=arr2[right]);
    arr3[index] = arr1[left];
    left++,index++;
}
else{
    arr3[index = arr2[right]];
    right++;
    index++;
}
while(left<n){
    arr3[index++] = arr1[left++];
}
while(right<m){
    arr3[index++] = arr1[left++];
}
for (int i = 0; i < m+n; i++)
{
    if(i<n)arr1[i]= arr3[i];
    else{
        arr2[i-n] = arr3[i];
    }
}
}
void merge1(long long arr1[],long long arr2[],int n,int m ){
    int left = n - 1;
    int right = 0;
    while (left>=0 && right<m)
    {
        if(arr1[left]>arr2[right]){
            swap(arr1[left],arr2[right]);
            left--;
            right++;
        }
        else{
            break;
        }

    }
    sort(arr1,arr1+n);
    sort(arr2,arr2+m);
    
}
void swapIFgreater(long long arr1[],long long arr2[],int ind1,int ind2 ){
    if(arr1[ind1]>arr2[ind2]){
        swap(arr1[ind1],arr2[ind2]);
    }
}
void merge(long long arr1[],long long arr2[],int n,int m ){
int len = (n+m);
int gap = (len/2) + (len%2);
while(gap>0){
    int left = 0;
    int right = left + gap;
    while(right<len){
        //arr1 and arr2
        if(left<n && right>=n){
            swapIFgreater(arr1,arr2,left,right-n);
        }
        //arr2 and arr2
        else if(left>=n){
        swapIFgreater(arr1,arr2,left-n,right-n);
        }
        //arr1 and arr1
        else{
            swapIFgreater(arr1,arr2,left,right);
        }
        left++,right++;
    }
    if (gap==1)
    {
        break;
        gap = (gap/2)+(gap%2);
    }
    

}
}
int countPairs(vector<int>&arr,int low,int mid,int high,){
    int cnt = 0;
    int right = mid + 1;
for (int i = low; i <= mid; i++)
{
    while(right<=high && arr[i] > 2*arr[right])right++;
    cnt+=(right - (mid+1));
}
return cnt;

}
int team(vector<int>&skill,int n){
mergeSort(skill,0,n-1);
return  cnt;
}
int main(){

}