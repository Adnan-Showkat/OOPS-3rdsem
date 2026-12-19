#include<iostream>
#include<iomanip>

using namespace std;
int main(){
    double a=0.1,b=0.2,c=0.3,result,tolerence;

    result = a+b;
    cout<<setprecision(17)<<result<<endl;

    if (result == c){
        cout<<"equal"<<endl;
    }else{
        cout<<"not euqal"<<endl;
    }

    tolerence = result - c;

    cout<<setprecision(17)<<tolerence;



}