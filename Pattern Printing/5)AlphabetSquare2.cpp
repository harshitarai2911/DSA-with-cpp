#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:"<<endl;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<(char)(j+96)<<" ";
        }

        /* or
         for(int j=96;j<=n+95;j++){
            cout<<(char)(j)<<" ";
        */
        cout<<endl;
    }
}