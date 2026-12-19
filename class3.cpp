#include <iostream>
using namespace std;

class Counter{
    public:
        int a;

        Counter(){
            a = 0;
        }

        void increase(Counter &c){
            a++;
        }

};

int main(){
    Counter f1;
    f1.increase(f1);
    f1.increase(f1);
    f1.increase(f1);
    f1.increase(f1);
    f1.increase(f1);
    f1.increase(f1);

    cout<<f1.a;

}