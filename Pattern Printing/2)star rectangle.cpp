#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter rows and columns:";
    cin>>m>>n;
    for(int i=1;i<=m;i++){
        for(int i=1;i<=n;i++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
}