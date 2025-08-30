#include <iostream>
using namespace std;
void printn1(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < (2 * i) + 1; j++)
        {
            cout << "*";
        }
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        cout << endl;
    }
}
void printn(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < 2 * n - (2 * i + 1); j++)
        {
            cout << "*";
        }
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        cout << endl;
    }
}
void print10(int n)
{
    for (int i = 1; i <= 2 * n - 1; i++)
    {
        int stars;
        if (i <= n)
            stars = i;
        else
            stars = 2 * n - i;

        for (int j = 1; j <= stars; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}
void print11(int n)
{
    int start = 1;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
            start = 1;
        else
            start = 0;
        for (int j = 0; j <= i; j++)
        {
            cout << start;
            start = 1 - start;
        }
        cout << endl;
    }
}
void print12(int n)
{
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        for (int j = 1; j < n * 2 - 2 * i; j++)
        {
            cout << " ";
        }
        for (int j = i; j >= 1; j--)
        {
            cout << j;
        }
        cout << endl;
    }
}
void print13(int n)
{
    int num = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << num << " ";
            num += 1;
        }
        cout << endl;
    }
}
void print14(int n)
{
    char letter = 'A';
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << letter << " ";
            letter += 1;
        }
        cout << endl;
    }
}
void print15(int n)
{
    char letter = 'A';
    for (int i = 0; i < n; i++)
    {
        for (int j = n - i; j > 0; j--)
        {
            cout << letter << " ";
            letter += 1;
        }
        cout << endl;
    }
}
void print16(int n)
{
    char letter = 'A';
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << letter << " ";
        }
        cout << endl;
        letter += 1;
    }
}
void print17(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        char ch = 'A';
        int breakpoint = (2 * i + 1) / 2;
        for (int j = 0; j <= (2 * i) + 1; j++)
        {
            cout << ch;
            if (j <= breakpoint)
                ch++;
            else
                ch--;
        }
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        cout << endl;
    }
}
void print18(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (char ch = 'E' - i; ch <= 'E'; ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}
void print19(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            cout << "*";
        }

        for (int j = 0; j < 2 * i; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < n-i; j++)
        {
            cout << "*";
        }
        cout << endl;

    }
    for (int i = n - 1; i >= 0; i--)
    {
        // Left stars
        for (int j = 0; j < n - i; j++)
        {
            cout << "*";
        }

        // Middle spaces
        for (int j = 0; j < 2 * i; j++)
        {
            cout << " ";
        }

        // Right stars
        for (int j = 0; j < n - i; j++)
        {
            cout << "*";
        }

        cout << endl;
    }
}

void print20(int n){
    int spaces = 2*n-2;
    for(int i=1;i<=2*n-1;i++){
     int stars = i;
     if(i>n) stars = 2*n-i ;
     for(int j=1;j<=stars;j++){
        cout<<"*";

     }
     for(int j=1;j<=spaces;j++){
        cout<<" ";
     }
     
     for(int j=1;j<=stars;j++){
        cout<<"*";
        
     }
    cout<<endl;
    if(i<n) spaces-=2;
    else spaces+=2;
    }
}
void print21(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0||i==n-1||j==0||j==n-1){
                cout<<"*";
            }
            else cout<<" ";
        }
        cout<<endl;
    }
}
void print22(int n){
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            int topdist = i;
            int leftdist = j;
            int rightdist = (2*n-2)-j;
            int downdist = (2*n-2)-i;
            cout<<(n-min(min(topdist,downdist),min(leftdist,rightdist)));
        }
        cout<<endl;
    }
}
int main()
{
    int t;
    cin >> t;
    int n;
    cin >> n;
    for (int i = 0; i < t; i++)
        print22(n);
    return 0;
}