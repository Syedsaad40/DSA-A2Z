#include<bits/stdc++.h>
using namespace std;
bool CanWePlace(vector<int>&arr,int dist,int cows){
    int cntcows = 1,last = arr[0];
    for(int i = 0;i<arr.size();i++){
        if(arr[i]-last == dist){
            cntcows++;
            last = arr[i];

        }
        if (cntCows>cows){
            return true;
        }
    }
    return false;
}
int AggressiveCows(vector<int>&stalls,int k){
    sort(stalls.begin(),stalls.end());
        int n = stalls.size();
        int low = 1,high = stalls[n-1] - stalls[0];
        while (low<=high)
        {
            int mid = (low+high)/2;
            if(CanWePlace(stalls,mid,k)==true){
            low = mid+1;
            }
            else{
                high = mid - 1;
            }
           
        }
        return high;
        
    }

int main(){

}