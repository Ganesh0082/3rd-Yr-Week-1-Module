#include<iostream>
using namespace std;
int main(){
    int i, j,n,num=3;
    cout<<"enter no. of rows: ";
    cin>>n;
    for(i=n;i>=1;i--){
        for(j=1;j<=i;j++){
            cout<< num<<" ";
        }
        cout<<endl;
        num++;
    }
}