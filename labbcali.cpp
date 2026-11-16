#include <iostream>
using namespace std;
int main(){
    int num1,num2;
    float result;
    char decision;

    while (true){
        cout<<"\nEnter number one: ";
        cin>>num1;
        cout<<"\nEnter number two: ";
        cin>>num2;

        cout<<"\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.QUIT\n"<<"Enter operation: ";
       
        cin>>decision;
        


        if (decision=='1')
        {
            result = num1 + num2;
        }else if (decision=='2')
        {
            result = num1 -num2; 
        }else if (decision=='3')
        {
            result = num1*num2;
        }else if (decision=='4')
        {   
            if (num2==0){
                cout<<"Division with zero is not possible!";
                continue;
            }else{
            result = num1/num2;
            }
        }else if (decision=='5')
        {
            break;
        }
        else{
            cout<<"Enter a valid operator!";
        }
        cout<<"Result: "<<result<<"\n";
        
        



    }




}