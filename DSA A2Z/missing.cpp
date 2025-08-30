#include<bits/stdc++.h>
using namespace std;
vector<int>findmissingrepeatingnumbers(vector<int> a){
    int n = a.size();
    int hasharr[n+1] = {0};
    for(int i = 0;i<n;i++){
    hasharr[a[i]]++;
    }
    int missing = -1;
    int repeating = -1;
    for(int i = 1;i<=n;i++){
    if(hash[i]==2)repeating = i;
    else if(hash[i]==0)missing = i;
    }
    if(repeating != -1 && misiing != -1){
        break;
    }
    return{repeating,missing};

}
//optimal approach 1
vector<int>findmissingrepeatingnumbers1(vector<int> a){
   long long n = a.size();
   //s-sN
   //s2-s2N
   long long sn = (n*(n+1))/2;
   long long s2N = (n*(n+1)*(2*n+1))/6;
   long long s = 0,s2 = 0;
   for(int i = 0;i<n;i++){
   s+= a[i];
   s2+= (long long )a[i]*(long long)a[i];
   }
   long long val1 = s - sn;
   long long val2 = s2 - s2N;
   val2/=val1;
   long long x = (val1+val2)/2;
   long long y = x - val1;
   return {(int)x,(int)y};
}
vector<int>findmissingrepeatingnumbers2(vector<int> a){
   long long n = a.size();
   int xr = 0;
   for (int i = 0; i < n; i++)
   {
    xr = xr ^ a[i];
    xr = xr ^ (i+1);
   }
   int bitno = 0;
   while (1)
   {
    if((xr & (1<<bitno))!=0){
    break;
    }
    bitno++;
   }
   int zero = 0;
   int one = 1;
   for(int i = 0;i<n;i++){
    if (arr[i] & (1<<bitno)!=0)
    {
        one = one ^ a[i];
    }
    else
    {
        zero = zero ^ a[i];
    }
}
for (int i = 1; i < n; i++)
{
    if (i & (1<<bitno)!=0)
    {
        one = one ^ i;
    }
    else
    {
        zero = zero ^ i;
    }
int cnt = 0;
for (int i = 0; i < n; i++)
{
   if(a[i]==zero){
    cnt++;
   }
}
if(cnt==2){
    return{zero,one};
}
return {one,zero};

   
   
}

int main(){


    return 0;
}