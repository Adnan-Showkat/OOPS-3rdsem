#include <iostream>
using namespace std;

class Counter{
    private:
        int count;


    public:
        Counter (){
            count = 0;
        }

    Counter operator ++(){
        Counter c;
        c.count = ++count;

        return c;
    } 
    
    Counter operator ++(int){
        Counter c;
        c.count = count++;

        return c;

    }
    Counter operator --(){
        Counter c;
        if(c.count<0){
            cout<<"Cant go below zero"<<endl;
        }else{
            c.count = --count;

            return c;
        }
    } 
    Counter operator --(int){
        Counter c;
        if(c.count<0){
            cout<<"Cant go below zero"<<endl;}
        else{
            c.count = count--;

            return c;
        }
    }    
    void display(){
        cout<<"Count = "<<count<<endl;
    }
};

int main(){
    Counter c1;
    c1.display();
    c1++;
    c1.display();
    ++c1;
    c1.display();
    c1--;
    c1.display();
    --c1;
    c1.display();
    c1--;
    c1.display();
}


