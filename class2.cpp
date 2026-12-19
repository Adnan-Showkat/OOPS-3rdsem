#include <iostream>
using namespace std;
class Student{
    public:
        string name;
        int marks;

        Student(string n,int m){
            name = n;
            marks = m;
        }

        void display(Student s){
            cout<<"Name: "<<s.name<<", Marks: "<<s.marks;
        }
};

int main(){
    Student s1("Sana",91);
    s1.display(s1);
}