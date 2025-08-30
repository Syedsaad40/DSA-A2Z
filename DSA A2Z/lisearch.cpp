#include<iostream>
#include<vector>
#include<algorithm>
#include<set>
using namespace std;
vector<int>sortedArray(vector<int>a,vector<int>b){
    int n1 = a.size();
    int n2 = b.size();
    int i = 0, j = 0;
    vector<int> UnionArr;

    while(i < n1 && j < n2) {
        if(a[i] <= b[j]) {
            if(UnionArr.size() == 0 || UnionArr.back() != a[i]) {
                UnionArr.push_back(a[i]);
            }
            i++;
        } else {
            if(UnionArr.size() == 0 || UnionArr.back() != b[j]) {
                UnionArr.push_back(b[j]);
            }
            j++;
        }
    }

    // These loops go OUTSIDE the main while loop
    while(i < n1) {
        if(UnionArr.size() == 0 || UnionArr.back() != a[i]) {
            UnionArr.push_back(a[i]);
        }
        i++;
    }

    while(j < n2) {
        if(UnionArr.size() == 0 || UnionArr.back() != b[j]) {
            UnionArr.push_back(b[j]);
        }
        j++;
    }

    return UnionArr;
}
vector<int>findArrayintersection(vector<int>&a,int n,vector<int>&b,int m){
vector<int>ans;
int i=0;
int j=0;
while(i<n&&j<m){
    if(a[i]<b[j]){
        i++;
    }
    if(b[j]<a[i]){
        j++;
    }
    else{
        ans.push_back(a[i]);
        i++;
        j++;
    }
}
return ans;
}
vector<int>sortedarray(vector<int>a,vector<int>b){
    int n1 = a.size();
    int n2 = b.size();
    set<int>st;
    for(int i=0;i<n1;i++){
    st.insert(a[i]);
    } 
    for(int i=0;i<n2;i++){
        st.insert(b[i]);
    }
    vector<int> temp;
    for(auto it:st){
        temp.push_back(it);
    }
    return temp;
}
int main() {
    int n1, n2;
    cout << "Enter size of first array: ";
    cin >> n1;

    vector<int> a(n1);
    cout << "Enter elements of first array: ";
    for (int i = 0; i < n1; i++) {
        cin >> a[i];
    }

    cout << "Enter size of second array: ";
    cin >> n2;

    vector<int> b(n2);
    cout << "Enter elements of second array: ";
    for (int i = 0; i < n2; i++) {
        cin >> b[i];
    }

    vector<int> result = findArrayintersection(a,n1,b,n2);

    cout << "Sorted union of arrays without duplicates: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}
