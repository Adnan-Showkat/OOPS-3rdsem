#include <iostream>
using namespace std;

class Length{
    public:
        int meter;

        Length(int m){
            meter = m;
        }

        Length add(Length other){
            return Length(meter + other.meter);
        }
};

int main(){
    Length l1(120),l2(80);
    Length result = (l1.add(l2));
    cout<<result.meter;
}