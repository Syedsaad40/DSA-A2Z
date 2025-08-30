#include<bits/stdc++.h>
using namespace std;
int findDays(vector<int>&weights,int cap){
    int days = 1,load = 0;
    for (int i = 0; i < weights.size(); i++)
    {
        if(weights[i] + load > cap){
            days+=1;
            load = weights[i];
        }
        else{
            load += weights[i];
        }
    }
    rerturn days;
}
int leastweightcapacity(vector<int>&weights,int d){
    int low = *max_element(weights.begin(),weights.end());
    int high = accumulate(weights.begin(),weights.end(),0);
    while (low<=high)
    {
        int mid = (low+high)/2;
        int numDays = findDays(weights,mid);
        if(numDays<=d){
            high = mid -1;
        }
        else{
            low = mid+1;
        }
    }
    return low;
    
}
int main(){

}