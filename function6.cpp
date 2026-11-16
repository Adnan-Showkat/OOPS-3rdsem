#include<iostream>
using namespace std;

int power(int base,int exp){
    int result=base;
    for(int i=exp;i>0;i--){
        result = result*base;
        cout<<result;
    }
}

int main(){

    int a,b;
    cout<<"Enter base and exponent: ";
    cin>>a>>b;
    power(a,b);


}
