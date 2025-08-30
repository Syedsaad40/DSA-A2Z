#include<bits/stdc++.h>
#include<iostream>
using namespace std;
vector<int>movezeros(int n,vector<int> a){
    int j = -1;
    for(int i=0;i<n;i++){
    if(a[i] == 0){
        j = i;
        break;
    }
}
if(j==-1){
    return a;
}
for(int i=j+1;i<n;i++){
    if(a[i]!= 0){
        swap(a[i],a[j]);
        j++;
    }
}
return a;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> a(n);
    cout << "Enter array elements (with some zeros): ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> result = movezeros(n, a);

    cout << "Array after moving zeros to the end: ";
    for (int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }

    cout << endl;
    return 0;
}
