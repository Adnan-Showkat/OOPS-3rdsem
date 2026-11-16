#include<iostream>

using namespace std;
int main(){
    int i;
    float f,fmin = -3.4e38,fmax = 3.4e38 ;
    short s,smin = -32768,smax = 32767;
    unsigned int ui,umin = 0,umax = 4294967295;
    long long l,lmin = -9223372036854775808,lmax = 9223372036854775807 ;
    double d,dmin = -1.7e308,dmax = 1.7e308 ;


    cout<<"size of int = " <<sizeof(i)<<" bytes," << " min value: "<<INT_MIN<<" max value: "<< INT_MAX <<endl;
    cout<<"size of float = " <<sizeof(f)<<" bytes," << " min value: "<<fmin <<" max value: "<< fmax <<endl;
    cout<<"size of short = " <<sizeof(s)<<" bytes," << " min value: "<<smin <<" max value: "<< smax <<endl;
    cout<<"size of unsigned int = " <<sizeof(ui)<<" bytes," << " min value: "<<umin <<" max value: "<< umax <<endl;
    cout<<"size of long long = " <<sizeof(l)<<" bytes," << " min value: "<<lmin <<" max value: "<< lmax <<endl;
    cout<<"size of double = " <<sizeof(d)<<" bytes," << " min value: "<<dmin <<" max value: "<< dmax <<endl;



}