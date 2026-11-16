#include<iostream>
using namespace std;
void change(int x){
    cout<< x*2<<endl;
}

int main(){
    int a;
    cout<<"Enter number: ";
    cin>>a;

    change(a);
    change(a);

    cout<<a<<endl;

}