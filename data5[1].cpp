#include<iostream>

using namespace std;
int main(){

    int remainder,a,b,verify;
    float quotient;
    cin>>a>>b;
    remainder = a%b;
    quotient = a/b;
    cout<<remainder<<endl<<(float)quotient<<endl;


    verify = ((a/b) *b + a%b) == a;
    cout<<verify;
    if(verify==1){
        cout<<"Good";
    } else{
        cout<<"Bad";
    }

}