#include<iostream>
using namespace std;

void swap(int x,int y){
    int temp;
    temp = x;
    x=y;
    y=temp;

    cout<<x<<" "<<y<<endl;
}

int main(){
    int a,b;
    cout<<"Enter numbers: ";
    cin>>a>>b;

    swap(a,b);

    cout<<a<<" "<<b;


}   
