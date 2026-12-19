#include<iostream>

using namespace std;
int main(){
    unsigned int  ui=0;
    unsigned char uc=255;
    unsigned short us=65535;

    cout<<"before: "<< ui <<" "<<uc<<" "<<us<<endl;
    cout <<"after: "<<ui-1<<" "<<(char) uc+1<<" "<<(short)us+5<<endl;

}