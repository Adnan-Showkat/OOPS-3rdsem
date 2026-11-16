#include <iostream>
using namespace std;
int main(){
    int marks[5],failed=0,total=0;
    float percentage;
    char grade;
    for(int i=0;i<5;i++){
        cout<<"Enter marks of subject "<<i+1<<":";
        cin>>marks[i];
    }
    for(int i=0;i<5;i++){
        total=total+marks[i];
        
    }   
    percentage=((float)total/500)*100;

    if(percentage<50){
        failed++;
    }
    if(percentage>=90){
        grade ='A';
    }else if (percentage>=80 && percentage<90)
    {
        grade='B';
    }else if (percentage>=70 && percentage<80)
    {
        grade ='C';
    }else if (percentage>=60 && percentage<70)
    {
        grade='D';
    }else 
    {
        grade='F';
    }
    
    cout<<"Grade: "<<grade<<"\n";
    
    if(failed>0){
        cout<<"Repeat year!!";
    }else{
        cout<<"Passed!!";
    }



}