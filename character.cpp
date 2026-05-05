#include<iostream>
using namespace std;

char alphabet(char ch){
    if(ch=='z'){
        return 'a';
    }else{
        return ch+1;
    }
}

int main(){
    char ch;
    cin>>ch;
    cout<<alphabet(ch)<<endl;
    return 0;
}