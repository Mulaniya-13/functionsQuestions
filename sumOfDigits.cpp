#include<iostream>
using namespace std;

int sum(int n){
    int sum=0;
    while(n>0){
        int lastDig=n%10;
        sum+=lastDig;
        n/=10;
    }
    return sum;
}

int main(){
    int num;
    cout<<"Enter a No. : ";
    cin>>num;
    cout<<"sum : "<<sum(num)<<endl;
    return 0;
}