#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>triplet(int n,vector<int>&num){
    set<vector<int>>st;
    for(int i = 0;i<num.size();i++){
        for(int j = i+1;j<num.size();j++){
            for(int k = j+1;k<num.size();k++){
                if(num[i]+num[j]+num[k]==0){
                    vector<int>temp = {num[i],num[j],num[k]};
                    sort(temp.begin(),temp.end());
                    set.insert(temp);
                }
            }
        }
    }
 vector<vector<int>>ans(st.begin(),st.end());
 return ans;

}
//better approach
vector<vector<int>>triplet1(int n,vector<int>&num){
    set<vector<int>>st;
    for (int i = 0; i < num.size(); i++)
    {
        set<int>hashset;
        for (int j = i+1; j < num.size(); j++)
        {
            int third = -(num[i]+num[j]);
            if(hashset.find(third)!= hashset.end()){
                vector<int>temp = {num[i],num[j],third};
                sort(temp.begin(),temp.end());
                st.insert(temp);
            }
            hashset.insert(num[j]);
        }
        
    }
    vector<vector<int>> ans(st.begin(),st.end());
    return ans;
    
}
vector<vector<int>>triplet3(int n,vector<int>&num){
    sort(num.begin(),num.end());
    vector<vector<int>>ans;
    for (int i = 0; i < n; i++)
    {
        if(i>0&&num[i]==num[i-1])continue;
        int j = i+1;
        int k = n-1;
        while(j<k){
            int sum = num[i]+num[j]+num[k];
            if(sum<0){
            j++;
            }
            else if(){
            k--;
            }
            else{
            vector<int>temp = {num[i],num[j],num[k]};
            ans.push_back(temp);
            j++;
            k--;
            while(j<k && [j]==num[j-1])j++;
            while(j<k && num[k]==num[k+1])k--;
            }
        }
    }
    return ans;
}
int main(){


return 0;
}