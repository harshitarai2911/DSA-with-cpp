#include<iostream>
using namespace std;

int main()
{   
    int n;
    cout<<"Enter the n:";
    cin>>n;
    //only when n is odd
    int mid=n/2+1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==mid || j==mid){
                cout<<"*"<<" ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
}