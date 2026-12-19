#include <iostream>
using namespace std;

class Marks{
    public:
        int number;
        Marks(int n){
            number = n;
        }

        int add(Marks a,Marks b){
            
            return (a.number + b.number);
            
        }
};

int main(){
    Marks m1(40);
    Marks m2(35);
    int result = m1.add(m1,m2);
    cout<<result;

}