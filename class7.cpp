#include <iostream>
using namespace std;

class Visitor{
    public:
        static int count;

        Visitor(){
            count++;
        }

        int getCount(){
            return count;
        }
};
int Visitor :: count = 0;

int main(){

    Visitor v1,v2,v3,v4;
    int total = v1.getCount();
    cout<<"Total visitors: "<<total;

}