#include<bits/stdc++.h>
using namespace std;
int subarraywithmaxproduct(vector<int>&arr){
    int pre = 1;
    int suff = 1;
    int ans = INT_MIN;
    int n = arr.size();
    for(int i = 0;i<n;i++){
        if(suff==0)suff=1;
        if(pre==0)pre=1;
        pre*=arr[i];
        suff*=arr[n-i-1];
        ans = max(ans,max(pre,suff));
    }
    return ans;
}
int main(){


    return 0;
}