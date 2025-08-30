#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
vector<int>rearrangearray(vector<int>&nums){
    int n = nums.size();
    vector<int> ans(n,0);
    int pos = 0,neg = 1;
    for(int i=0;i<n;i++){
    if(nums[i]<0){
        ans[neg] = nums[i];
        neg+=2;
    }
    else{
        ans[pos] = nums[i];
        pos+=2;
    }
    } 
    return ans;
}
vector<int>alternatenumbers(vector<int>&a){
    int n = a.size();
    vector<int>pos,neg;
    for(int i = 0;i < n;i++){
        if(a[i]>0){
            pos.push_back(a[i]);
        }
        else{
            neg.push_back(a[i]);

        }
    }
    if(pos.size()>neg.size()){
        for(int i =0;i<neg.size();i++){
            a[2*i] = pos[i];
            a[2*i+1] = neg[i];
        }
        int index = neg.size()*2;
        for(int i=neg.size();i<pos.size();i++){
            a[index] = pos[i];
            index++;
        }
    }
    else{
        for(int i =0;i<pos.size();i++){
            a[2*i] = pos[i];
            a[2*i+1] = neg[i];
        }
        int index = pos.size()*2;
        for(int i=pos.size();i<neg.size();i++){
            a[index] = neg[i];
            index++;
        }
    }
    return a;
}
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    int posCount = 0, negCount = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] >= 0) posCount++;
        else negCount++;
    }

    vector<int> rearranged;
    if (posCount == negCount) {
        rearranged = rearrangearray(arr);
    } else {
        rearranged = alternatenumbers(arr);
    }

    cout << "Array after rearranging:" << endl;
    for(int i = 0; i < rearranged.size(); i++){
        cout << rearranged[i] << " ";
    }
    cout << endl;

    return 0;
}
