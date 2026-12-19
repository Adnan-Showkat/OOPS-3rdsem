#include <iostream>
using namespace std;

class Student{
    public:
        string name;
        int rollno;
        static int nextRoll;

        Student(string n){
            name = n;
            rollno = nextRoll;
            nextRoll++;
        }
        void show(){
            cout<<"Roll "<<rollno<<": "<<name<<endl;

        }
    
};
int Student::nextRoll = 1;

int main(){
    Student s1("Aamir"),s2("Sana"),s3("Iqra");
    
    s1.show();
    s2.show();
    s3.show();
}