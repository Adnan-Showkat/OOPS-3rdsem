#include<iostream>
using namespace std;

float add(float x,float y);
float sub(float x,float y);
float mul(float x,float y);
float div(float x,float y);

int main(){
    while (true){
        float a,b;
        char d;
        cout<<"Enter decision(+ - / * or q to quit): ";
        cin>>d;
        cout<<"Enter two numbers: ";
        cin>>a>>b;

        

        if(d == '+'){
            add(a,b);
        }else if (d=='-')
        {
            sub(a,b);
        }else if (d=='*')
        {
            mul(a,b);
        }else if (d=='/')
        {
            div(a,b);
        }else if (d == 'q')
        {
            break;
        }
        else{
            cout<<"Not a valid input!"<<endl;
        }
        
    }



}

float add(float x,float y){
    cout<<x+y<<endl;
}
float sub(float x,float y){
    cout<<x-y<<endl;
}
float mul(float x,float y){
    cout<<x*y<<endl;
}
float div(float x,float y){
    if(y==0){
        cout<<"Division by zero not possible!"<<endl;
    }else{
        cout<<x/y<<endl;
    }
}



