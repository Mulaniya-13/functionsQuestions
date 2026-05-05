#include<iostream>
using namespace std;

int output(int a,int b){
    int aMul=a*a;
    int bMul=b*b;
    int abMul=a*b;
    int result = aMul+bMul+2*abMul;
    return result;
}

int main(){
    int x,y;
    cout<<"Enter two numbers : "<<endl;
    cin>>x;
    cin>>y;
    cout<<"Output : "<<output(x,y)<<endl;
    return 0;
}