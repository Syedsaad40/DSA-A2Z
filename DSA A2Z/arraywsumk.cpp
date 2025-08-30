#include<bits/stdc++.h>
using namespace std;
int subArraywithsumk(vector<int> a,int k){
int xr = 0;
map<int,int>mpp;
mpp[xr]++;
int cnt = 0;
int n = a.size();
for(int i = 0;i<n;i++){
xr^=a[i];
int x = xr^k;
cnt+=mpp[x];
}
mpp[xr]++;
return cnt;
}
int main(){
    return 0;
}