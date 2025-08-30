#include <iostream>
#include <bits/stdc++.h>
using namespace std;
// void sortdescending(vector<int> &arr, int n)
// {
//     for (int i = 0; i < n - 1; i++)
//     {
//         for (int j = 0; j < n - i - 1; j++)
//         {
//             if (arr[j] < arr[j + 1])
//             {
//                 swap(arr[j], arr[j + 1]);
//             }
//         }
//     }
// }
// int removeduplicate(vector<int> &arr,int n){
//     int i=0;
//     for(int j=1;j<n;j++){
//         if(arr[j] != arr[i]){
//             i++;
//             arr[i] = arr[j];
//         }
//     }
//     return i+1;
// }
void shiftleft(vector<int>& arr, int n, int d){
    d = d % n;
    reverse(arr.begin(), arr.begin() + d);
    reverse(arr.begin() + d, arr.end());
    reverse(arr.begin(), arr.end());
}
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int d;
    cin>>d;

    shiftleft(arr,n,d); 
    cout<<"Array after:"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int a = 2%5;
    cout<<a;
}
//     sortdescending(arr, n);
//     int newlength = removeduplicate(arr,n);
//     cout << "Array after sorting is:" << endl;
// for (int i = 0; i < newlength; i++)
// {
//     cout << arr[i] << " ";
// }
