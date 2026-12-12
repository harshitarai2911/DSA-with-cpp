#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:"<<endl;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<(char)(j+64)<<" ";
        }

        /* or
         for(int j=65;j<=n+64;j++){
            cout<<(char)(j)<<" ";
        */
        cout<<endl;
    }
}
/*ASCII value 65 represents A.
(char) is a type cast.
It converts an integer into its corresponding character.
*/

/*
- j + 64 → Uppercase alphabets (A, B, C...)
- j + 96 → Lowercase alphabets (a, b, c...)
*/