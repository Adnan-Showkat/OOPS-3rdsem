#include<iostream>
using namespace std;

bool isPrime(int n){
    if((n%2 !=0) && (n%3!=0)&&(n%5!=0)&&(n%7!=0)){
        return true;
    }else{
        return false;
    }
}

int main(){
    int start,end;
    
    cout<<"Enter range: ";
    cin>>start>>end;

    for(int i=start;i<=end;i++){
       
        if(isPrime(i)){
            cout<<i<<" ";
        }else{
            continue;
        }
    }
}