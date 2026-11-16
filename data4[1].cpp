#include<iostream>

using namespace std;
int main(){
    int a,b,sum;
    cin>>a>>b;
    if((long long )a+b >(INT_MAX)){
        cout<<"out of range";
    }
    else{
        sum = a+b;
        cout<<sum;
    }



}