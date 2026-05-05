#include<iostream>
using namespace std;

void largest(int a,int b,int c){
    if(a>b && a>c){
        cout<<a<<" is largest";
    }else if(b>c){
        cout<<b<<" is largest";
    }else{
        cout<<c<<" is largest";
    }
}

int main(){
    int x,y,z;
    cout<<"Enter three numbers : "<<endl;
    cin>>x>>y>>z;
    largest(x,y,z);
    return 0;
}