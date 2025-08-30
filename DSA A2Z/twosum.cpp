#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
string read(int n,vector<int>book,int target){
    int left = 0, right = n-1;
    sort(book.begin(),book.end());
    while(left<right){
        int sum = book[left] + book[right];
        if(sum == target){
            return "YES";
        }
        else if(sum<target)left++;
        else{
            right--;
        }
        
    }
    return "NO";
// map<int,int>mpp;
// for(int i = 0;i < n;i++){
//     int a = book[i];
//     int more = target - a;
//     if(mpp.find(more)!= mpp.end()){
//         return "YES";
//     }
//     mpp[a] = i;
// }
// return "NO";
}

int main(){
int n = 4;
vector<int> books = {4, 7, 1, 3};
int target = 10;

cout << read(n, books, target);  // Output: YES

    return 0;
}