#include<iostream>
using namespace std;

int findmissingnum(int arr[], int n){
    // int hash[n+1] = {0};
    // for(int i=0;i<n;i++){
    // hash[arr[i]]++;
    // }
    // for(int i = 1;i<=n;i++){
    //     if(hash[i]==0)return i;
    // }
    int xor1 = 0,xor2 = 0;
    int N = n-1;
    for(int i = 0;i<N;i++){
    xor2 = xor2 ^ arr[i];
    xor1 = xor1 ^ (i+1);
    }
    xor1 = xor1 ^ n;
    return xor1 ^ xor2;
}
int findmaxconones(int arr[],int n){
    int cons = 0;
    int count = 0;
    for(int i = 0;i <n ; i++){
        if(arr[i] == 1){
            count++;
            if(count > cons) cons = count;
        }
        else{
            count = 0;
        }
    }
    return cons;
}
int numappearingonce(int arr[],int n){
   int xorr = 0;
   for(int i=0;i<n;i++){
    xorr = xorr ^ arr[i];
   }
return xorr;
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int num = numappearingonce(arr, n);
    cout << "The number repeating once is : " << num << endl;
    return 0;
}
