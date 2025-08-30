#include <iostream>
#include <vector>
#include <algorithm>
#include<map>
using namespace std;
int majorityelement(vector<int> v){
    map<int,int>mpp;
    for(int i = 0;i<v.size();i++){
        mpp[v[i]]++;
    }
    for(auto it:mpp){
        if(it.second>(v.size()/2)){
            return it.first;
        }
    }
    return -1;
}
int majelement(vector<int> v){
int count = 0;
int el;
for(int i =0;i < v.size();i++){
if(count ==0){
    count = 1;
    el = v[i];
}
else if(v[i] == el){
    count++;
}
else{
    count--;
}
}
int count1 =0;
for(int i=0;i<v.size();i++){
if(v[i]==el)count1++;
}
if(count1>(v.size()/2)){
    return el;
}
return -1;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }
   int a = majelement(arr);
   cout<<"The element appearing the most is:"<<a<<endl;

}