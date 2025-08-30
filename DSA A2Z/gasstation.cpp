#include<bits/stdc++.h>
using namespace std;
long double minimiseMaxAns(vector<int>&arr,int k){
int n = arr.size();
vector<int>howmany(n-1,0);
for(int gastation = 1;gastation<=k;gastation++){
long double maxSection = -1;
long double maxIndex = -1;
for (int i = 0; i < n-1; i++)
{
    long double diff = arr[i+1] - arr[i];
    long double sectionlength = diff/((long double)howmany[i]+1);
    if(sectionlength>maxSection){
        maxSection = sectionlength;
        maxIndex = i;
    }
}
howmany[maxindex]++;
}
long double maxAns = -1;
for (int i = 0; i < n-1; i++)
{
    long double diff = arr[i+1] - arr[i];
    long double sectionlength = diff/((long double)howmany[i]+1);
    maxAns = max(maxAns,sectionlength);
}
return maxAns;
}
long double minimiseMaxAns1(vector<int>&arr,int k){
int n = arr.size();
vector<int>howmany(n-1,0);
priority_queue<<long double,int>>pq;
for (int i = 0; i < n-1; i++)
{
    pq.push({arr[i+1]-arr[i],i});
}

for(int gastation = 1;gastation<=k;gastation++){
auto tp = pq.top();pq.pop;
int secIndex = tp.second;
howmany[secIndex]++;
long double inidiff = arr[secIndex+1]-arr[secIndex];
long double newseclength = inidiff/(long double)(howmany[secIndex]+1);
pq.push({newseclength,secIndex});

}

return pq.top().first;
}
int numberofGasStationreq(vector<int>&arr,long double dist){
    int cnt = 0;
    for(int i = 0;i<arr.size();i++){
        int numberinbetween = (arr[i]-arr[i-1])/dist;
        if((arr[i]-arr[i-1]/dist)==numberinbetween * dist){
            numberinbetween--;
        }
        cnt+=numberinbetween;
    }
    return cnt;
}
long dooubleMinimisemaxDist2(vector<int>&arr,int k){
int n = arr.size();
long double low = 0;
long double high = 0;
for (int  i = 0; i < n-1; i++)
{
    high = max(high,(long double)(arr[i+1] - arr[i]));
}
long double diff = 1e-6;
while(high-low>diff){
    long double mid = (high+low)/(2.0);
    int cnt = numberofGasStationreq(mid,arr);
    if(cnt>k){
        low = mid;
    }
    else{
        high = mid;
    }

}
return high;
}
int main(){
    return 0;
}