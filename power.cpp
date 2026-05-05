#include<iostream>
using namespace std;

float pow(int x,int n){
    int ans=1;
    int temp=abs(n);
    for(int i=1;i<=temp;i++){
        ans*=x;
    }
    if(n>0){
        return ans;
    }else if(n==0){
        return 1;
    }else{
        return 1.0/ans;
    }
    return ans;
}

int main(){
    int x,n;
    cout<<"Enter a number and its power : "<<endl;
    cin>>x>>n;
    cout<<"Output : "<<pow(x,n)<<endl;
    return 0;
}